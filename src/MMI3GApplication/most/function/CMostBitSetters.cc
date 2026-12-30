/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */

#pragma interface
#include "CHBFunctionPropUnclassified.h"
#include "../CHBParaBitField.h"

class CMostServiceRequestFunction : public CHBFunctionPropUnclassified {
public:
    CMostServiceRequestFunction();
    virtual ~CMostServiceRequestFunction();
    int setParameter1Bit0(int value) __asm__("FUN_08fecb28");

    int m_332[46];
    CHBParaBitField m_parameter1;
};

class CMostLinkPolicyFunction : public CHBFunctionPropUnclassified {
public:
    CMostLinkPolicyFunction();
    virtual ~CMostLinkPolicyFunction();
    int setParameter1Bit0(int value) __asm__("FUN_08feda64");
    int setParameter1Bit1(int value) __asm__("FUN_08fedaa8");
    int setParameter1Bit2(int value) __asm__("FUN_08fedaec");
    int setParameter1Bit3(int value) __asm__("FUN_08fedb30");
    int setParameter2Bit0(int value) __asm__("FUN_08fedb74");
    int setParameter2Bit1(int value) __asm__("FUN_08fedbb8");
    int setParameter2Bit2(int value) __asm__("FUN_08fedbfc");
    int setParameter2Bit3(int value) __asm__("FUN_08fedc40");

    CHBParaBitField m_parameter1;
    CHBParaBitField m_parameter2;
};

int CMostServiceRequestFunction::setParameter1Bit0(int value)
{
    int result = 0;
    if (m_parameter1.setValueBit(value, 0)) {
        m_statusMask.set(2);
        result = 1;
    }
    return result;
}

int CMostLinkPolicyFunction::setParameter1Bit0(int value)
{
    int result = 0;
    if (m_parameter1.setValueBit(value, 0)) {
        m_statusMask.set(0);
        result = 1;
    }
    return result;
}

int CMostLinkPolicyFunction::setParameter1Bit1(int value)
{
    int result = 0;
    if (m_parameter1.setValueBit(value, 1)) {
        m_statusMask.set(0);
        result = 1;
    }
    return result;
}

int CMostLinkPolicyFunction::setParameter1Bit2(int value)
{
    int result = 0;
    if (m_parameter1.setValueBit(value, 2)) {
        m_statusMask.set(0);
        result = 1;
    }
    return result;
}

int CMostLinkPolicyFunction::setParameter1Bit3(int value)
{
    int result = 0;
    if (m_parameter1.setValueBit(value, 3)) {
        m_statusMask.set(0);
        result = 1;
    }
    return result;
}

int CMostLinkPolicyFunction::setParameter2Bit0(int value)
{
    int result = 0;
    if (m_parameter2.setValueBit(value, 0)) {
        m_statusMask.set(1);
        result = 1;
    }
    return result;
}

int CMostLinkPolicyFunction::setParameter2Bit1(int value)
{
    int result = 0;
    if (m_parameter2.setValueBit(value, 1)) {
        m_statusMask.set(1);
        result = 1;
    }
    return result;
}

int CMostLinkPolicyFunction::setParameter2Bit2(int value)
{
    int result = 0;
    if (m_parameter2.setValueBit(value, 2)) {
        m_statusMask.set(1);
        result = 1;
    }
    return result;
}

int CMostLinkPolicyFunction::setParameter2Bit3(int value)
{
    int result = 0;
    if (m_parameter2.setValueBit(value, 3)) {
        m_statusMask.set(1);
        result = 1;
    }
    return result;
}
