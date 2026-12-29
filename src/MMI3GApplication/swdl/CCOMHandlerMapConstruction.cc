/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11SSwdlItem59C1Ev=0x086bcfb0 _ZN14CCOMHandlerMapC1Ev=0x086bd01c */
#include "CHBString.h"

class CCOMHandlerMap {
public:
    CCOMHandlerMap();
    void init(int value7) __asm__("FUN_086bcfec");
};

class SSwdlItem59 {
public:
    SSwdlItem59();

    CHBString m_0;
    int m_4;
};

SSwdlItem59::SSwdlItem59()
{
    m_4 = 0;
}

CCOMHandlerMap::CCOMHandlerMap()
{
    init(0);
}
