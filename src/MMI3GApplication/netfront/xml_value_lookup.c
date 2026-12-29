/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct ValueHandler {
    int m_0[3];
    int (*m_lookup)(int name, int length, int target, int size);
};

int xmlCallback32(struct ValueHandler *base, int unused, int unused2, int name, int length,
                  struct ValueHandler *handler, int unused3, int unused4, int target, int size,
                  struct ValueHandler **found, int *value) __asm__("FUN_08ba7ebc");

int xmlCallback32(struct ValueHandler *base, int unused, int unused2, int name, int length,
                  struct ValueHandler *handler, int unused3, int unused4, int target, int size,
                  struct ValueHandler **found, int *value)
{
    int result;
    if (handler && handler->m_lookup && (result = handler->m_lookup(name, length, target, size))) {
        *found = handler;
    } else {
        *found = base;
        result = base->m_lookup(name, length, target, size);
    }
    *value = result;
    return 0;
}

int xmlCallback34(struct ValueHandler *base, int unused, int unused2, int name, int length,
                  struct ValueHandler *handler, int unused3, int unused4, int target, int size,
                  struct ValueHandler **found, int *value) __asm__("FUN_08ba7fc0");

int xmlCallback34(struct ValueHandler *base, int unused, int unused2, int name, int length,
                  struct ValueHandler *handler, int unused3, int unused4, int target, int size,
                  struct ValueHandler **found, int *value)
{
    int result;
    if (handler && handler->m_lookup && (result = handler->m_lookup(name, length, target, size))) {
        *found = handler;
    } else {
        *found = base;
        result = base->m_lookup(name, length, target, size);
    }
    *value = result;
    return 0;
}
