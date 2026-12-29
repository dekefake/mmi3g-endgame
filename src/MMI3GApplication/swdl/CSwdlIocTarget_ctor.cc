/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/swdl */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN9CHBStringC1EPKc=0x08078040 _ZN14CSwdlIocTargetC1ERK12CASWDLString=0x086d5e60 _ZTV14CSwdlIocTarget=0x095cab0c _ZN16CSwdlMostControlC2Ev=0x086aa568 _ZN15CSwdlMostClientC2Ev=0x086aa58c _ZN11CSwdlIocJobC2EPKc=0x086c070c _ZN15CSwdlTargetBaseC2ERK9CHBStringiiii=0x086b2828 _ZN18CSwdlDeviceVersionC1Ev=0x086e4808 */
#include "CSwdlIocTarget.h"

extern const char s_presCtrl[] __asm__("s_095cb14c");

CSwdlIocTarget::CSwdlIocTarget(const CASWDLString &name)
    : CSwdlTargetBase(CHBString(name.c_str()), 0, 0, 0, 512), CSwdlIocJob(s_presCtrl), m_154(0),
      m_isLoaderForced(0), m_isApplicationForced(0), m_address(0), m_written(0), m_reader(0), m_writer(0),
      m_process(32767)
{
    start();
    setNotification(0xc0000000, 1);
    readVersions();
    setReady(0);
}
