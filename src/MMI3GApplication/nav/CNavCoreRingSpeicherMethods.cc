/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavCoreRingSpeicher {
public:
    int store(const void *data, unsigned size) __asm__("FUN_08e46124");
    int storeData(const void *data, unsigned size) __asm__("FUN_08e461f8");
    int copy(void *data, unsigned size, int *length) __asm__("FUN_08e4620c");
    int peek(void *data, unsigned size, int *length) __asm__("FUN_08e462e8");
    void noop() __asm__("FUN_081b3e64");
};

int CNavCoreRingSpeicher::storeData(const void *data, unsigned size)
{
    return store(data, size);
}

int CNavCoreRingSpeicher::peek(void *data, unsigned size, int *length)
{
    return copy(data, size, length);
}

void CNavCoreRingSpeicher::noop()
{
}
