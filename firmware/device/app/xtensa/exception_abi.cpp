/* The SDK uses the Itanium C++ exception ABI. Keep both catch-all handlers
 * here so the compiler generates the landing pads and action tables. The
 * link step checks both against the release's immutable unwinder metadata.
 * On this ESP32-S3 target size_t is an unsigned 32-bit integer. */
extern "C" void *make_array(unsigned) asm("_Znaj");
extern "C" void terminate_now() asm("abort") __attribute__((noreturn));

extern "C" void *array_nothrow(unsigned size, const void *) noexcept
{
    try {
        return make_array(size);
    } catch (...) {
        return nullptr;
    }
}

extern "C" __attribute__((noreturn)) void call_terminate(void (*handler)()) noexcept
{
    try {
        handler();
        terminate_now();
    } catch (...) {
        terminate_now();
    }
}
