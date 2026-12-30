/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
#include "CHBLogFuncBase.h"
#include "CHBParaNumber.h"

#pragma interface

class CHDModeFunction {
public:
    int setMode(int mode) __asm__("FUN_0835a1a0");
    int setProgram(unsigned short program) __asm__("FUN_0835a1f8");
    int setStation(unsigned short station) __asm__("FUN_0835a250");

private:
    char m_0[376];
    CHBParameterMask m_mask;
    char m_388[40];
    CHBParaNumber m_mode;
    CHBParaNumber m_program;
    CHBParaNumber m_station;
};

int CHDModeFunction::setMode(int mode)
{
    int isChanged = m_mode.set((unsigned char)mode);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}

int CHDModeFunction::setProgram(unsigned short program)
{
    int isChanged = m_program.set(program);
    if (!m_mask.isSet(1) && isChanged)
        m_mask.set(1);
    return isChanged;
}

int CHDModeFunction::setStation(unsigned short station)
{
    int isChanged = m_station.set(station);
    if (!m_mask.isSet(2) && isChanged)
        m_mask.set(2);
    return isChanged;
}

class CDiversityModeFunction {
public:
    int setMode(int mode) __asm__("FUN_0835a2a8");

private:
    char m_0[376];
    CHBParameterMask m_mask;
    char m_388[36];
    CHBParaNumber m_mode;
};

int CDiversityModeFunction::setMode(int mode)
{
    int isChanged = m_mode.set((unsigned char)mode);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}

class CHDTestFunction {
public:
    int setMode(int mode) __asm__("FUN_0835a554");

private:
    char m_0[376];
    CHBParameterMask m_mask;
    char m_388[36];
    CHBParaNumber m_mode;
};

int CHDTestFunction::setMode(int mode)
{
    int isChanged = m_mode.set((unsigned char)mode);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}

class CFrequencyRequestFunction {
public:
    int setPosition(unsigned char position) __asm__("FUN_0835dee8");
    int setCount(int count) __asm__("FUN_0835df40");

private:
    char m_0[332];
    CHBParameterMask m_mask;
    char m_344[88];
    CHBParaNumber m_count;
    CHBParaNumber m_position;
};

int CFrequencyRequestFunction::setPosition(unsigned char position)
{
    int isChanged = m_position.set(position);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}

int CFrequencyRequestFunction::setCount(int count)
{
    int isChanged = m_count.set((unsigned char)count);
    if (!m_mask.isSet(1) && isChanged)
        m_mask.set(1);
    return isChanged;
}

class CWavebandFunction {
public:
    int setBand(int band) __asm__("FUN_0835e8bc");
    int setTuner(int tuner) __asm__("FUN_0835e914");
    int setRange(int range) __asm__("FUN_0835e96c");

private:
    char m_0[376];
    CHBParameterMask m_mask;
    char m_388[40];
    CHBParaNumber m_band;
    CHBParaNumber m_tuner;
    CHBParaNumber m_range;
};

int CWavebandFunction::setBand(int band)
{
    int isChanged = m_band.set((unsigned char)band);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}

int CWavebandFunction::setTuner(int tuner)
{
    int isChanged = m_tuner.set((unsigned char)tuner);
    if (!m_mask.isSet(1) && isChanged)
        m_mask.set(1);
    return isChanged;
}

int CWavebandFunction::setRange(int range)
{
    int isChanged = m_range.set((unsigned char)range);
    if (!m_mask.isSet(2) && isChanged)
        m_mask.set(2);
    return isChanged;
}
