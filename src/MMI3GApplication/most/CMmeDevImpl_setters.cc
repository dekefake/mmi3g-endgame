/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
#include "CHBLogFuncBase.h"
#include "CHBParaNumber.h"

#pragma interface

class CSourceProperty {
public:
    int setSource(unsigned char source) __asm__("FUN_08755eec");
    int setActive(unsigned char active) __asm__("FUN_08755f44");
    int setState(unsigned char state) __asm__("FUN_08755f9c");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaNumber m_source;
    CHBParaNumber m_active;
    CHBParaNumber m_state;
};

int CSourceProperty::setSource(unsigned char source)
{
    int isAdded = 0;
    if (m_source.set(source)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CSourceProperty::setActive(unsigned char active)
{
    int isAdded = 0;
    if (m_active.set(active)) {
        if (!m_mask.isSet(1)) {
            m_mask.set(1);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CSourceProperty::setState(unsigned char state)
{
    int isAdded = 0;
    if (m_state.set(state)) {
        if (!m_mask.isSet(2)) {
            m_mask.set(2);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CMuteProperty {
public:
    int setDelay(int delay) __asm__("FUN_08756128");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[60];
    CHBParaNumber m_delay;
};

int CMuteProperty::setDelay(int delay)
{
    int isAdded = 0;
    if (m_delay.set((unsigned char)delay)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}
