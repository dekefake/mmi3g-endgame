/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
#include "CHBLogFuncBase.h"
#include "CHBParaNumber.h"

#pragma interface

class CTVEpgDetailsProperty {
public:
    int setProgramId(unsigned id) __asm__("FUN_08fa75a0");
    int setStationType(unsigned char type) __asm__("FUN_08fa75e0");

private:
    char m_0[376];
    CHBParameterMask m_mask;
    char m_388[36];
    CHBParaNumber m_programId;
    CHBParaNumber m_stationType;
};

int CTVEpgDetailsProperty::setProgramId(unsigned id)
{
    int isSet = m_programId.set(id);
    if (isSet)
        m_mask.set(0);
    return isSet;
}

int CTVEpgDetailsProperty::setStationType(unsigned char type)
{
    int isSet = m_stationType.set(type);
    if (isSet)
        m_mask.set(1);
    return isSet;
}

class CTVTuneToMethod {
public:
    int setProgramId(unsigned id) __asm__("FUN_08fab048");
    int setStationType(unsigned char type) __asm__("FUN_08fab0a0");

private:
    char m_0[332];
    CHBParameterMask m_mask;
    char m_344[108];
    CHBParaNumber m_programId;
    CHBParaNumber m_stationType;
};

int CTVTuneToMethod::setProgramId(unsigned id)
{
    int isChanged = m_programId.set(id);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}

int CTVTuneToMethod::setStationType(unsigned char type)
{
    int isChanged = m_stationType.set(type);
    if (!m_mask.isSet(1) && isChanged)
        m_mask.set(1);
    return isChanged;
}

class CTVTuneUpMethod {
public:
    int setMode(unsigned char mode) __asm__("FUN_08fab0f8");

private:
    char m_0[332];
    CHBParameterMask m_mask;
    char m_344[108];
    CHBParaNumber m_mode;
};

int CTVTuneUpMethod::setMode(unsigned char mode)
{
    int isChanged = m_mode.set(mode);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}

class CTVTuneDownMethod {
public:
    int setMode(unsigned char mode) __asm__("FUN_08fab150");

private:
    char m_0[332];
    CHBParameterMask m_mask;
    char m_344[108];
    CHBParaNumber m_mode;
};

int CTVTuneDownMethod::setMode(unsigned char mode)
{
    int isChanged = m_mode.set(mode);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}
