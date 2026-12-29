/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/swdl */
/* asmtree-syms: _ZN12CASWDLStringD1Ev=0x08609ae0 _ZdlPv=0x0807e414 _ZN15CSwdlInicTargetD0Ev=0x086d0e74 _ZN15CSwdlInicTargetD1Ev=0x086d0d3c _ZTV15CSwdlInicTarget=0x095c982c _ZN18CSwdlDevCtrlClientD2Ev=0x086d1ab4 _ZN17CSwdlInicProgressD1Ev=0x086ed054 _ZN15CSwdlTargetBaseD2Ev=0x086b26f4 _ZN18CSwdlDeviceVersionD1Ev=0x086e5bfc */
#include "CSwdlInicTarget.h"

CSwdlInicTarget::~CSwdlInicTarget()
{
    if (m_worker) {
        delete m_worker;
        m_worker = 0;
    }
}
