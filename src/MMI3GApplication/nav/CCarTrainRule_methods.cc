/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: memset=0x0804b7cc */

class CNavService_30 {
public:
    void *invoke(int value, int value2, int value3) __asm__("FUN_082961e8");

    int m_0;
    int m_4;
    char m_8[244];
};

extern "C" {
void *memset(void *dst, int value, unsigned size);
}

void *CNavService_30::invoke(int value, int value2, int value3)
{
    m_0 = 0;
    m_4 = 0;
    return memset(m_8, 0, 244);
}
