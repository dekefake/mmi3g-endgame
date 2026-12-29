/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
#pragma interface
#include "CHBFunctionPropSingle.h"

class CHBParaUInt8Field {
public:
    int set(unsigned char value) __asm__("FUN_0809d088");

private:
    char m_data[24];
};

class CMostPropertySingleByte : public CHBFunctionProperty {
public:
    int setNavigationFunction23c(int value) __asm__("FUN_08df8938");
    int setNavSpeechVolume(int value) __asm__("FUN_08e07a90");
    int setTelephoneFunction(int value) __asm__("FUN_09010e98");

private:
    char m_pad[252 - sizeof(CHBFunctionProperty)];
    CHBParaUInt8Field m_value;
};

class CMostPropertyValueByte : public CHBFunctionProperty {
public:
    int setNavigationFunction235(int value) __asm__("FUN_08df7a9c");
    int setNavigationFunction237(int value) __asm__("FUN_08df7e50");
    int setNavFunctiond39(int value) __asm__("FUN_08e12c94");

private:
    char m_pad[332 - sizeof(CHBFunctionProperty)];
    CHBParaUInt8Field m_value;
};

int CMostPropertyValueByte::setNavigationFunction235(int value)
{
    int changed = 0;
    if (m_value.set(value)) {
        if (!m_statusMask.isSet(0)) {
            m_statusMask.set(0);
            changed = 1;
        }
    }
    return changed;
}

int CMostPropertyValueByte::setNavigationFunction237(int value)
{
    int changed = 0;
    if (m_value.set(value)) {
        if (!m_statusMask.isSet(0)) {
            m_statusMask.set(0);
            changed = 1;
        }
    }
    return changed;
}

int CMostPropertySingleByte::setNavigationFunction23c(int value)
{
    int changed = 0;
    if (m_value.set(value)) {
        if (!m_statusMask.isSet(0)) {
            m_statusMask.set(0);
            changed = 1;
        }
    }
    return changed;
}

int CMostPropertySingleByte::setNavSpeechVolume(int value)
{
    int changed = 0;
    if (m_value.set(value)) {
        if (!m_statusMask.isSet(0)) {
            m_statusMask.set(0);
            changed = 1;
        }
    }
    return changed;
}

int CMostPropertyValueByte::setNavFunctiond39(int value)
{
    int changed = 0;
    if (m_value.set(value)) {
        if (!m_statusMask.isSet(0)) {
            m_statusMask.set(0);
            changed = 1;
        }
    }
    return changed;
}

int CMostPropertySingleByte::setTelephoneFunction(int value)
{
    int changed = 0;
    if (m_value.set(value)) {
        if (!m_statusMask.isSet(0)) {
            m_statusMask.set(0);
            changed = 1;
        }
    }
    return changed;
}
