/* Medius v3.4.7 host — drivers/uart_config.c.
 */

#include "../include/types.h"

/* Native entry: 0x42008368. */
/*
 * Medius v3.4.7 — host application; 0x42008368.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * e7b34048538dea3e8c8fbde758f740457e237818c2f8b77c15edfbaea8d3934f.
 */

/* Configure the UART from a borrowed 32-byte record.
 *
 * Validate port, pointer, RX threshold, flow mode and data bits, in that order.
 * Low two flag bits return NOT_SUPPORTED (0x106); other validation errors
 * return -1. Parity, stop bits and baud rate are not checked at entry.
 *
 * Enable the module before resolving its clock. Source 0 defaults to APB (4);
 * RTC (9) acquires a reference whose result is ignored. A frequency lookup
 * error is logged and returned without undoing either side effect.
 *
 * Under the port lock, initialize the HAL and select APB (4), RTC (9), or
 * XTAL (11). Any other resolved source aborts with the lock still held.
 * Cache parity before loading baud. The baud divider uses a 64-bit ceiling,
 * then native 32-bit QUOU; preserve the CLKDIV read before that division and
 * each separate register update, including the fenced CLK_CONF stack copy.
 *
 * Even when baud is zero or unachievable, apply parity, fresh data/stop bits,
 * TX idle zero, and fresh flow/threshold fields. Unlock, reset RX then TX FIFO,
 * and only then log and return -1. Return zero when baud setup also succeeds.
 * No rollback, TX drain, installed-driver check, whole-record snapshot, or
 * serialization around the post-unlock FIFO resets is supplied here.
 */
int uart_param_config(unsigned int port,const UartConfig *configuration)
{
    unsigned int timestamp;
    const char *diagnostic_format;
    int source_line;
    const volatile UartConfig *configuration_fields=configuration;
    if (port >= 3U) {
        timestamp=esp_log_timestamp();
        diagnostic_format="E (%lu) %s: %s(%d): uart_num error\n";
        source_line=0x3e3;
    } else if (!configuration) {
        timestamp=esp_log_timestamp();
        diagnostic_format="E (%lu) %s: %s(%d): param null\n";
        source_line=0x3e4;
    } else if (configuration_fields->rx_flow_control_threshold&0x80U) {
        timestamp=esp_log_timestamp();
        diagnostic_format="E (%lu) %s: %s(%d): rx flow thresh error\n";
        source_line=0x3e5;
    } else if (configuration_fields->flow_control >= 4U) {
        timestamp=esp_log_timestamp();
        diagnostic_format="E (%lu) %s: %s(%d): hw_flowctrl mode error\n";
        source_line=0x3e6;
    } else if (configuration_fields->data_bits >= 4U) {
        timestamp=esp_log_timestamp();
        diagnostic_format="E (%lu) %s: %s(%d): data bit error\n";
        source_line=0x3e7;
    } else goto configure;
invalid:
    esp_log_write(1,UART_LOG_TAG,diagnostic_format,timestamp,
        UART_LOG_TAG,"uart_param_config",source_line);
    return -1;
configure:
    if (configuration_fields->flags&3U) {
        timestamp=esp_log_timestamp();
        esp_log_write(1,UART_LOG_TAG,"E (%lu) %s: %s(%d): not able to power down in light sleep\n",
            timestamp,UART_LOG_TAG,"uart_param_config",0x3eb);
        return 0x106;
    }
    uart_module_enable(port);
    unsigned int source_clock=configuration_fields->source_clock;
    if (source_clock == 0) source_clock=4;
    if (source_clock == 9) (void)periph_rtc_dig_clk8m_enable();
    unsigned int source_frequency_hz;
    int frequency_status=esp_clk_tree_src_get_freq_hz(source_clock,0,&source_frequency_hz);
    if (frequency_status != 0) {
        timestamp=esp_log_timestamp();
        esp_log_write(1,UART_LOG_TAG,"E (%lu) %s: %s(%d): Invalid src_clk\n",
            timestamp,UART_LOG_TAG,"uart_param_config",0x416);
        return frequency_status;
    }
    PortMuxWords *port_lock=&UART_DRIVER_CONTEXTS[port].spinlock;
    (void)xPortEnterCriticalTimeout(port_lock,-1);
    UartHal *hal=&UART_DRIVER_CONTEXTS[port].hal;
    uart_hal_init(hal,port);
    (void)esp_clk_tree_enable_src(source_clock,true);
    UartRegisterView *uart_registers=hal->dev;
    if (source_clock==4 || source_clock==9) {
        memw();
        unsigned int clock_configuration=uart_registers->clk_conf;
        unsigned int clock_selection_bits=source_clock==4 ? 0x100000U : 0x200000U;
        memw();
        uart_registers->clk_conf=(clock_configuration&0xffcfffffU)|clock_selection_bits;
    } else if (source_clock==11) {
        memw();
        unsigned int clock_configuration=uart_registers->clk_conf;
        memw();
        uart_registers->clk_conf=clock_configuration|0x300000U;
    } else abort();

    unsigned int parity=configuration_fields->parity;
    unsigned int baud_rate=(unsigned int)configuration_fields->baud_rate;
    bool baud_rate_configured=false;
    if (baud_rate != 0) {
        unsigned long long maximum_divider_span=(unsigned long long)baud_rate*4095ULL;
        unsigned int source_clock_divider=(unsigned int)(((unsigned long long)source_frequency_hz+maximum_divider_span-1ULL)/maximum_divider_span);
        if (source_clock_divider-1U < 256U) {
            memw();
            unsigned int integer_divider_register=uart_registers->clkdiv;
            unsigned int baud_clock_divider=uart_unsigned_divide(source_frequency_hz<<4,baud_rate*source_clock_divider);
            memw();
            uart_registers->clkdiv=(integer_divider_register&0xfffff000U)|((baud_clock_divider>>4)&0xfffU);
            memw();
            unsigned int fractional_divider_register=uart_registers->clkdiv;
            memw();
            uart_registers->clkdiv=(fractional_divider_register&0xff0fffffU)|((baud_clock_divider&15U)<<20);
            memw();
            unsigned int clock_configuration=uart_registers->clk_conf;
            memw();
            volatile unsigned int clock_configuration_snapshot=clock_configuration;
            memw();
            clock_configuration=clock_configuration_snapshot;
            clock_configuration=(clock_configuration&0xfff00fffU)|(((source_clock_divider-1U)&0xffU)<<12);
            memw(); clock_configuration_snapshot=clock_configuration;
            memw(); clock_configuration=clock_configuration_snapshot;
            memw(); uart_registers->clk_conf=clock_configuration;
            baud_rate_configured=true;
        }
    }
    uart_hal_set_parity(hal,parity);
    uart_hal_set_data_bit_num(hal,configuration_fields->data_bits);
    uart_hal_set_stop_bits(hal,configuration_fields->stop_bits);
    uart_hal_set_tx_idle_num(hal,0);
    unsigned char rx_flow_threshold=configuration_fields->rx_flow_control_threshold;
    unsigned int flow_control=configuration_fields->flow_control;
    uart_hal_set_hw_flow_ctrl(hal,flow_control,rx_flow_threshold);
    vPortExitCritical(port_lock);
    uart_hal_rxfifo_rst(hal);
    uart_hal_txfifo_rst(hal);
    if (baud_rate_configured) return 0;
    timestamp=esp_log_timestamp();
    diagnostic_format="E (%lu) %s: %s(%d): baud rate unachievable\n";
    source_line=0x432;
    goto invalid;
}
