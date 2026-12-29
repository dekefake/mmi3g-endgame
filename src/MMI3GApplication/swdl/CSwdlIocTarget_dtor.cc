/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/swdl */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZdlPv=0x0807e414 _ZN14CSwdlIocTargetD0Ev=0x086d52a0 _ZN14CSwdlIocTargetD1Ev=0x086d5454 _ZTV14CSwdlIocTarget=0x095cab0c _ZN16CSwdlMostControlD2Ev=0x086aa278 _ZN15CSwdlMostClientD2Ev=0x086aa298 _ZN11CSwdlIocJobD2Ev=0x086c0778 _ZN15CSwdlTargetBaseD2Ev=0x086b26f4 _ZN18CSwdlDeviceVersionD1Ev=0x086e5bfc */
#include "CSwdlIocTarget.h"

CSwdlIocTarget::~CSwdlIocTarget()
{
    if (m_reader) {
        delete m_reader;
        m_reader = 0;
    }
    if (m_writer) {
        delete m_writer;
        m_writer = 0;
    }
}
