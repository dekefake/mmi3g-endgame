/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CGPointerListBaseC2Ev=0x0805f2ec _ZN19CDSIChannelMember20C1Ev=0x086ff12c */

#include "CGPointerListBase.h"

class CDSIChannelMember20 : public CGPointerListBase {
public:
    CDSIChannelMember20();
};

CDSIChannelMember20::CDSIChannelMember20()
{
    m_default = 0;
}
