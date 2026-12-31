/* C implementations of the windowed ABI entry points linked into the
 * Medius application. This build terminates on C++ unwind requests. */
#include "../legacy/include/recovered.h"

/* 0x42026220. The personality wrapper never starts an unwind. */
void __wrap___gxx_personality_v0(void)
{
    abort();
}

/* 0x4202622c. Exception allocation is a fatal request in this image. */
void *__wrap___cxa_allocate_exception(size_t bytes)
{
    (void)bytes;
    abort();
}

/* 0x42026238. The linker also redirects the throw entry to abort. */
void __wrap___cxa_throw(void *object, const CxxTypeInfo *type,
                        CxxExceptionDestructor destroy)
{
    (void)object;
    (void)type;
    (void)destroy;
    abort();
}

/* 0x42025dc4. Scalar delete uses the ESP-IDF heap. */
void cxx_operator_delete(void *object)
{
    free(object);
}

/* 0x42025f54. Read the process-wide handler with the original barriers. */
CxxHandler cxx_get_terminate(void)
{
    memw();
    CxxHandler handler = *(CxxHandler volatile *)0x3fcb8b64U;
    memw();
    return handler;
}

/* 0x42025f84. Even a zero-length request allocates one byte. The handler
 * can release memory or replace itself. Reload it after every failure. */
void *cxx_operator_new(size_t bytes)
{
    if (bytes == 0)
        bytes = 1;
    for (;;) {
        void *object = malloc(bytes);
        if (object)
            return object;
        CxxHandler handle = cxx_get_new_handler();
        if (handle)
            handle();
        else
            __wrap___cxa_allocate_exception(sizeof(CxxExceptionObject));
    }
}

/* 0x42025e8c. A remaining caught exception enters the fatal unwind wrapper. */
void cxx_eh_globals_destroy(void *storage)
{
    if (!storage)
        return;
    CxxEhGlobals *globals = storage;
    CxxException *head = globals->caught_exceptions;
    if (head) {
        (void)head->next_exception;
        cxx_unwind_delete_exception_abort(&head->unwind_header);
    }
    free(storage);
}

/* 0x42025ed0. Without a pthread key the two accessors share one fallback.
 * The slow accessor alone creates per-thread state on first use. */
CxxEhGlobals *__cxa_get_globals(void)
{
    if (!CXX_EH_TLS_ENABLED)
        return CXX_EH_FALLBACK;
    CxxEhGlobals *globals = pthread_getspecific(CXX_EH_KEY);
    if (globals)
        return globals;
    globals = malloc(sizeof *globals);
    if (!globals || pthread_setspecific(CXX_EH_KEY, globals))
        cxx_terminate();
    globals->caught_exceptions = NULL;
    globals->uncaught_exceptions = 0;
    return globals;
}

/* 0x42025dd4. The header follows the catch state at offset 48. Foreign
 * objects have no usable prefix. Store the chain token without reading it. */
void *__cxa_begin_catch(CxxUnwindException *header)
{
    CxxEhGlobals *globals = __cxa_get_globals();
    CxxException *item = (CxxException *)((uintptr_t)header -
                                         offsetof(CxxException, unwind_header));
    CxxException *top = globals->caught_exceptions;
    unsigned low = header->exception_class.low;
    if (header->exception_class.high != 0x474e5543U || (low & ~1U) != 0x432b2b00U) {
        if (top)
            cxx_terminate();
        globals->caught_exceptions = item;
        return NULL;
    }
    int count = item->handler_count;
    unsigned depth = count < 0 ? 0U - (unsigned)count : (unsigned)count;
    item->handler_count = (int)(depth + 1U);
    --globals->uncaught_exceptions;
    if (top != item) {
        item->next_exception = top;
        globals->caught_exceptions = item;
    }
    return item->adjusted_pointer;
}

/* 0x420261a0. A leaf class has no bases. A source match takes precedence
 * over a destination match, even if both names are equal. */
bool cxx_class_type_info_do_dyncast(const CxxTypeInfo *self, int offset,
    CxxSubobjectKind path, const CxxTypeInfo *target, const void *object,
    const CxxTypeInfo *source, const void *source_object, CxxDynamicCastResult *result)
{
    (void)offset;
    const char *name = self->name;
    if (object == source_object && cxx_class_type_name_equal(name, source->name)) {
        result->whole_to_source = path;
    } else if (cxx_class_type_name_equal(name, target->name)) {
        result->destination_pointer = object;
        result->whole_to_destination = path;
        result->destination_to_source = CXX_SUBOBJECT_NOT_CONTAINED;
    }
    return false;
}
