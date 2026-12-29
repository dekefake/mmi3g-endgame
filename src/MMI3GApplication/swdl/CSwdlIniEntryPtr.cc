/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CSwdlIniEntryPtr {
    int take() __asm__("FUN_086e1c50");
    int m_0;
};

int CSwdlIniEntryPtr::take()
{
    int prev = m_0;
    m_0 = 0;
    return prev;
}
