/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV18CGTelephonyDevCtrl=0x0950bbb4 _ZN9CHBObjectC2Ev=0x08075388 _ZN20CTelephonyStubAccessC2Ev=0x0846c488 _ZN16CMostEventClientC2Ev=0x080b44a4 _ZN18CGTelephonyDevCtrlC1EP17CTelephonyFactory=0x08419684 */
#include "CGTelephonyDevCtrl.h"

extern int telephonyDevCtrlVersion __asm__("d_09cdb534");
extern CGTelephonyDevCtrl *telephonyDevCtrl __asm__("d_09a3778c");

CGTelephonyDevCtrl::CGTelephonyDevCtrl(CTelephonyFactory *factory) : m_fsm(0), m_factory(factory)
{
    telephonyDevCtrlVersion = 42;
    telephonyDevCtrl = this;
    CMostDispatcher::instance()->add(telephonyEventId(), this);
}
