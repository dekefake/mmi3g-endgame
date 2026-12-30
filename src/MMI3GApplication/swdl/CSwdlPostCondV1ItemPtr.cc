/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CSwdlPostCondV1ItemPtr {
    int take() __asm__("FUN_08692b14");
    int m_0;
};

int CSwdlPostCondV1ItemPtr::take()
{
    int prev = m_0;
    m_0 = 0;
    return prev;
}
