/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CSwdlPreCondV0ItemPtr {
    int take() __asm__("FUN_0868da40");
    int m_0;
};

int CSwdlPreCondV0ItemPtr::take()
{
    int prev = m_0;
    m_0 = 0;
    return prev;
}
