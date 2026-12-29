/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/swdl */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN9CHBStringC1EPKc=0x08078040 _ZN12CASWDLStringC1Ev=0x08609ac0 _ZN15CSwdlInicTargetC1Ei=0x086d1700 _ZTV15CSwdlInicTarget=0x095c982c _ZN18CSwdlDevCtrlClientC2Ev=0x086d1a9c _ZN15CSwdlTargetBaseC2ERK9CHBStringiiii=0x086b2828 _ZN18CSwdlDeviceVersionC1Ev=0x086e4808 _ZN17CSwdlInicProgressC1EP11CSwdlEventsRK9CHBString=0x086ed008 */
#include "CSwdlInicTarget.h"

extern const char s_inic[] __asm__("s_095c9b94");
extern const CASWDLString s_baseName __asm__("d_09ce5478");

struct CPowerState {
    void setUpdateName(const CASWDLString &name) __asm__("FUN_08676280");
};

CPowerState *powerState() __asm__("FUN_08681224");

CSwdlInicTarget::CSwdlInicTarget(int device)
    : CSwdlTargetBase(CHBString(s_baseName.c_str()), 0, 0, 0, 512), m_size(0), m_worker(0),
      m_progress(this, CHBString(s_inic))
{
    readVersions(device);
    setReady(0);
    powerState()->setUpdateName(s_baseName);
}
