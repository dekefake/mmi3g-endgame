/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
#include "CHBLogFuncBase.h"
#include "CHBParaNumber.h"

#pragma interface

class CSelectStationProperty {
public:
    int setMode(int mode) __asm__("FUN_08955e6c");
    int setStation(unsigned char station) __asm__("FUN_08955ec4");

private:
    char m_0[332];
    CHBParameterMask m_mask;
    char m_344[88];
    CHBParaNumber m_mode;
    CHBParaNumber m_station;
};

int CSelectStationProperty::setMode(int mode)
{
    int isChanged = m_mode.set((unsigned char)mode);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}

int CSelectStationProperty::setStation(unsigned char station)
{
    int isChanged = m_station.set(station);
    if (!m_mask.isSet(1) && isChanged)
        m_mask.set(1);
    return isChanged;
}

class COperatingModeProperty {
public:
    int setMode(int mode) __asm__("FUN_08955f1c");
    int setStation(unsigned char station) __asm__("FUN_08955f74");

private:
    char m_0[332];
    CHBParameterMask m_mask;
    char m_344[136];
    CHBParaNumber m_mode;
    CHBParaNumber m_station;
};

int COperatingModeProperty::setMode(int mode)
{
    int isChanged = m_mode.set((unsigned char)mode);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}

int COperatingModeProperty::setStation(unsigned char station)
{
    int isChanged = m_station.set(station);
    if (!m_mask.isSet(1) && isChanged)
        m_mask.set(1);
    return isChanged;
}

class CFrequencyProperty {
public:
    int setRight(unsigned short frequency) __asm__("FUN_08955fcc");
    int setLeft(unsigned short frequency) __asm__("FUN_0895600c");

private:
    char m_0[376];
    CHBParameterMask m_mask;
    char m_388[36];
    CHBParaNumber m_right;
    CHBParaNumber m_left;
};

int CFrequencyProperty::setRight(unsigned short frequency)
{
    int isSet = m_right.set(frequency);
    if (isSet)
        m_mask.set(0);
    return isSet;
}

int CFrequencyProperty::setLeft(unsigned short frequency)
{
    int isSet = m_left.set(frequency);
    if (isSet)
        m_mask.set(1);
    return isSet;
}

class CDebugCommandProperty {
public:
    int setSystem(unsigned char system) __asm__("FUN_0895604c");

private:
    char m_0[332];
    CHBParameterMask m_mask;
    char m_344[112];
    CHBParaNumber m_system;
};

int CDebugCommandProperty::setSystem(unsigned char system)
{
    int isChanged = m_system.set(system);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}
