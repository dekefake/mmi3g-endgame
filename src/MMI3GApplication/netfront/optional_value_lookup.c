/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct ValueHandler {
    int m_0[3];
    int (*m_lookup)(int name, int length, int target, int size);
};

int optionalValueLookup(struct ValueHandler *base, int unused, int unused2, int name, int length,
                        struct ValueHandler *handler, int unused3, int unused4, int target, int size,
                        struct ValueHandler **found, int *value) __asm__("FUN_08bacce2");

int optionalValueLookup(struct ValueHandler *base, int unused, int unused2, int name, int length,
                        struct ValueHandler *handler, int unused3, int unused4, int target, int size,
                        struct ValueHandler **found, int *value)
{
    int result;
    if (handler && handler->m_lookup && (result = handler->m_lookup(name, length, target, size))) {
        *found = handler;
        *value = result;
    } else {
        *found = base;
        *value = 0;
    }
    return 0;
}
