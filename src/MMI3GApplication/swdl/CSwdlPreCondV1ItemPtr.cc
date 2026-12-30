/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CSwdlPreCondV1ItemPtr {
    int take() __asm__("FUN_0868f544");
    int m_0;
};

int CSwdlPreCondV1ItemPtr::take()
{
    int prev = m_0;
    m_0 = 0;
    return prev;
}
