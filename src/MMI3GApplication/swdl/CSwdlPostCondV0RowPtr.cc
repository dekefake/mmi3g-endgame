/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CSwdlPostCondV0RowPtr {
    int take() __asm__("FUN_086957cc");
    int m_0;
};

int CSwdlPostCondV0RowPtr::take()
{
    int prev = m_0;
    m_0 = 0;
    return prev;
}
