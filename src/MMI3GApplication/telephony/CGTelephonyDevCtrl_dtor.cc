/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZTV18CGTelephonyDevCtrl=0x0950bbb4 _ZN9CHBObjectD2Ev=0x080753b4 _ZN20CTelephonyStubAccessD2Ev=0x0846c37c _ZN16CMostEventClientD2Ev=0x080b43a4 _ZN18CGTelephonyDevCtrlD0Ev=0x08419468 _ZN18CGTelephonyDevCtrlD1Ev=0x08419534 _ZN18CGTelephonyDevCtrlD2Ev=0x084195dc _ZThn736_N18CGTelephonyDevCtrlD1Ev=0x08419518 _ZThn736_N18CGTelephonyDevCtrlD0Ev=0x0841944c */
#include "CGTelephonyDevCtrl.h"

CGTelephonyDevCtrl::~CGTelephonyDevCtrl()
{
    CMostDispatcher::instance()->remove(telephonyEventId(), this);
    delete m_fsm;
}
