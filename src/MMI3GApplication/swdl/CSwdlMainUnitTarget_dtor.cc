/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/swdl */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZdlPv=0x0807e414 _ZN19CSwdlMainUnitTargetD0Ev=0x086d4628 _ZN19CSwdlMainUnitTargetD1Ev=0x086d4794 _ZTV19CSwdlMainUnitTarget=0x095ca580 _ZN23CSPSwdlDevCtrlClientJobD2Ev=0x086c0778 _ZN15CSwdlTargetBaseD2Ev=0x086b26f4 _ZN17CSwdlUpdateStatusD1Ev=0x086d281c _ZN14CSwdlImageListD1Ev=0x08643568 */
#include "CSwdlMainUnitTarget.h"

CSwdlMainUnitTarget::~CSwdlMainUnitTarget()
{
    setNotification(0xc0000008, 0);
    if (m_worker) {
        delete m_worker;
        m_worker = 0;
    }
}
