/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN11CHBParaBool3setEi=0x0809e690 */
#include "CHBLogFuncBase.h"
#include "CHBParaBool.h"

#pragma interface

class CHDCalibrationAttribute {
public:
    int setCalibration(int on) __asm__("FUN_087dbfe0");

private:
    char m_0[376];
    CHBParameterMask m_mask;
    char m_388[36];
    CHBParaBool m_calibration;
};

int CHDCalibrationAttribute::setCalibration(int on)
{
    int isChanged = m_calibration.set(on);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}

class CHDBerSwitchAttribute {
public:
    int setSwitch(int on) __asm__("FUN_087dc038");

private:
    char m_0[376];
    CHBParameterMask m_mask;
    char m_388[36];
    CHBParaBool m_switch;
};

int CHDBerSwitchAttribute::setSwitch(int on)
{
    int isChanged = m_switch.set(on);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}
