/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CNavSemaphoreC1Ev=0x082014ac _ZN34CSectionOptionsGrmMostMsgRouteInfoC1Ev=0x08203774 _ZN41CSectionOptionsGrmMostMsgRouteInfoMember0C1Ev=0x08203750 */

struct CSectionOptionsGrmMostMsgRouteInfoMember0 {
    CSectionOptionsGrmMostMsgRouteInfoMember0();
    int m_0;
};

struct CNavSemaphore {
    CNavSemaphore();
    int m_0;
};

struct CSectionOptionsGrmMostMsgRouteInfo {
    CSectionOptionsGrmMostMsgRouteInfo();
    int value_6() const __asm__("FUN_08ea0420");
    CSectionOptionsGrmMostMsgRouteInfoMember0 m_0;
    int m_pad1[1025];
    CNavSemaphore m_4104;
};

CSectionOptionsGrmMostMsgRouteInfo::CSectionOptionsGrmMostMsgRouteInfo()
{
}

int CSectionOptionsGrmMostMsgRouteInfo::value_6() const
{
    return 1;
}
