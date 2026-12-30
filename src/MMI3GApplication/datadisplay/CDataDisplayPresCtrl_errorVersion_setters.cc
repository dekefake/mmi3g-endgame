/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
#include "CHBLogFuncBase.h"
#include "CHBParaNumber.h"
#include "CHBParaStream.h"

#pragma interface

class CDDProperty {
public:
    int setManeuverLength(unsigned char n) __asm__("FUN_088bc38c");
    int setManeuver(const CHBMessageStream &data) __asm__("FUN_088bc3cc");

private:
    char m_0[376];
    CHBParameterMask m_mask;
    char m_388[36];
    CHBParaNumber m_maneuverLength;
    CHBParaStream m_maneuver;
};

int CDDProperty::setManeuverLength(unsigned char n)
{
    int isSet = m_maneuverLength.set(n);
    if (isSet)
        m_mask.set(0);
    return isSet;
}

int CDDProperty::setManeuver(const CHBMessageStream &data)
{
    int isSet = m_maneuver.setValueStream(&data);
    if (isSet)
        m_mask.set(1);
    return isSet;
}
