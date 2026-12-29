/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN11CHBParaBool3setEi=0x0809e690 */
#include "CHBLogFuncBase.h"
#include "CHBParaBool.h"
#include "CHBParaNumber.h"

#pragma interface

class CMicrophoneAttenuationProperty {
public:
    int setIndex(unsigned char index) __asm__("FUN_0900344c");
    int setState(int state) __asm__("FUN_090034a4");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaNumber m_index;
    CHBParaBool m_state;
};

int CMicrophoneAttenuationProperty::setIndex(unsigned char index)
{
    int isAdded = 0;
    if (m_index.set(index)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CMicrophoneAttenuationProperty::setState(int state)
{
    int isAdded = 0;
    if (m_state.set(state)) {
        if (!m_mask.isSet(1)) {
            m_mask.set(1);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CMicrophoneMatrixProperty {
public:
    int setMode(int mode) __asm__("FUN_09003738");

private:
    char m_0[268];
    CHBParameterMask m_mask;
    char m_280[76];
    CHBParaNumber m_mode;
};

int CMicrophoneMatrixProperty::setMode(int mode)
{
    int isChanged = 0;
    if (m_mode.set((unsigned char)mode)) {
        isChanged = 1;
        if (!m_mask.isSet(0))
            m_mask.set(0);
    }
    return isChanged;
}

class CMicrophoneLevelProperty {
public:
    int setPosition(unsigned char position) __asm__("FUN_090039f4");
    int setLevel(int level) __asm__("FUN_09003a4c");
    int setMinimum(int minimum) __asm__("FUN_09003aa4");
    int setMaximum(unsigned short maximum) __asm__("FUN_09003afc");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaNumber m_position;
    CHBParaNumber m_minimum;
    CHBParaNumber m_level;
    CHBParaNumber m_maximum;
};

int CMicrophoneLevelProperty::setPosition(unsigned char position)
{
    int isAdded = 0;
    if (m_position.set(position)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CMicrophoneLevelProperty::setLevel(int level)
{
    int isAdded = 0;
    if (m_level.set(level)) {
        if (!m_mask.isSet(1)) {
            m_mask.set(1);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CMicrophoneLevelProperty::setMinimum(int minimum)
{
    int isAdded = 0;
    if (m_minimum.set(minimum)) {
        if (!m_mask.isSet(2)) {
            m_mask.set(2);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CMicrophoneLevelProperty::setMaximum(unsigned short maximum)
{
    int isAdded = 0;
    if (m_maximum.set(maximum)) {
        if (!m_mask.isSet(3)) {
            m_mask.set(3);
            isAdded = 1;
        }
    }
    return isAdded;
}
