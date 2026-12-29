/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: qsort=0x08049718 */
typedef void (*Callback)();

class CLwtPoiPendingSet {
public:
    void sort() __asm__("FUN_08f2cb28");

    char m_unused0[12];
    int m_12;
    int m_16;
};

extern "C" {
int qsort(int, int, int, Callback);
}

void callback() __asm__("FUN_08f2cfc4");

void CLwtPoiPendingSet::sort()
{
    qsort(m_12, m_16, 32, callback);
}
