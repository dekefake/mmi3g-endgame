/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CSwdlPostCondV0ItemPtr {
    int take() __asm__("FUN_086958ec");
    int m_0;
};

int CSwdlPostCondV0ItemPtr::take()
{
    int prev = m_0;
    m_0 = 0;
    return prev;
}
