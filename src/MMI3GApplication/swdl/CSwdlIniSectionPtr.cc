/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CSwdlIniSectionPtr {
    int take() __asm__("FUN_086dfa48");
    int m_0;
};

int CSwdlIniSectionPtr::take()
{
    int prev = m_0;
    m_0 = 0;
    return prev;
}
