/* QEMU TCG observer for a single-core Xtensa simulator.
 * Append executed instruction addresses and data accesses to a private
 * per-run buffer. Only the test driver resets the count, with the CPU stopped. */
#include <qemu-plugin.h>
#include <stdlib.h>
#include <fcntl.h>
#include <stdint.h>
#include <unistd.h>
#include <sys/mman.h>

QEMU_PLUGIN_EXPORT int qemu_plugin_version = QEMU_PLUGIN_VERSION;
enum { MAX_EVENTS = 262144 };
struct event { uint32_t pc, addr, width, value; };
static struct trace {
    uint32_t count, overflow;
    struct event rows[MAX_EVENTS];
} *logfile;
static void add(uint32_t pc, uint32_t address, uint32_t width, uint32_t value)
{
    if (logfile->count >= MAX_EVENTS) { logfile->overflow = 1; return; }
    logfile->rows[logfile->count++] = (struct event){pc,address,width,value};
}
static void instruction(unsigned cpu, void *pc)
{
    add((uintptr_t)pc,0,0,0);
}
static void memory(unsigned cpu, qemu_plugin_meminfo_t info, uint64_t addr, void *pc)
{
    uint32_t size = 1u << qemu_plugin_mem_size_shift(info);
    qemu_plugin_mem_value value = qemu_plugin_mem_get_value(info);
    uint32_t word = value.data.u32;
    if (size == 1) word &= 255;
    if (size == 2) word &= 65535;
    if (!qemu_plugin_mem_is_store(info)) size |= 0x100;
    add((uintptr_t)pc,addr,size,word);
}
static void translate(qemu_plugin_id_t id, struct qemu_plugin_tb *tb)
{
    for (size_t i=0; i<qemu_plugin_tb_n_insns(tb); ++i) {
        struct qemu_plugin_insn *insn = qemu_plugin_tb_get_insn(tb,i);
        void *pc = (void *)(uintptr_t)qemu_plugin_insn_vaddr(insn);
        qemu_plugin_register_vcpu_insn_exec_cb(insn,instruction,QEMU_PLUGIN_CB_NO_REGS,pc);
        qemu_plugin_register_vcpu_mem_cb(insn,memory,QEMU_PLUGIN_CB_NO_REGS,QEMU_PLUGIN_MEM_RW,pc);
    }
}
QEMU_PLUGIN_EXPORT int qemu_plugin_install(qemu_plugin_id_t id, const qemu_info_t *info,
                                          int argc, char **argv)
{
    if (info->system.smp_vcpus != 1) return -1;
    int fd=open("events",O_RDWR);
    if (fd<0) return -1;
    logfile=mmap(NULL,sizeof(*logfile),PROT_READ|PROT_WRITE,MAP_SHARED,fd,0);
    close(fd);
    if (logfile==MAP_FAILED) return -1;
    qemu_plugin_register_vcpu_tb_trans_cb(id,translate);
    return 0;
}
