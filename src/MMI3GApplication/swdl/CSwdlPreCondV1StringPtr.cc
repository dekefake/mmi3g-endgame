/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CSwdlPreCondV1StringPtr {
    int take() __asm__("FUN_0868f4a0");
    int m_0;
};

int CSwdlPreCondV1StringPtr::take()
{
    int prev = m_0;
    m_0 = 0;
    return prev;
}
