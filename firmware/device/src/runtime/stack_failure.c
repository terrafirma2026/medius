extern void esp_system_abort(const char *) __attribute__((noreturn));

/* 0x403969b8. Use the board's existing RAM message even if flash is unavailable. */
void __stack_chk_fail(void)
{
    esp_system_abort((const char *)0x3fcb8e50);
}
