/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
#include "CHBLogFuncBase.h"
#include "CHBParaNumber.h"

#pragma interface

class CNavPowerProperty {
public:
    int setVolume(unsigned char volume) __asm__("FUN_08df6b2c");
    int setMute(unsigned char mute) __asm__("FUN_08df6b84");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaNumber m_mute;
    CHBParaNumber m_volume;
};

int CNavPowerProperty::setVolume(unsigned char volume)
{
    int isAdded = 0;
    if (m_volume.set(volume)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CNavPowerProperty::setMute(unsigned char mute)
{
    int isAdded = 0;
    if (m_mute.set(mute)) {
        if (!m_mask.isSet(1)) {
            m_mask.set(1);
            isAdded = 1;
        }
    }
    return isAdded;
}
