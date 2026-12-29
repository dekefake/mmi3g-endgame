/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CSwdlPreCondV0StringPtr {
    int take() __asm__("FUN_0868d99c");
    int m_0;
};

int CSwdlPreCondV0StringPtr::take()
{
    int prev = m_0;
    m_0 = 0;
    return prev;
}
