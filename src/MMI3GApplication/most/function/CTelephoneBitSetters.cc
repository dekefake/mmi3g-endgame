/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */

#pragma interface
#include "CHBFunctionPropUnclassified.h"
#include "../CHBParaBitField.h"

class CTelephoneFunctionc20 : public CHBFunctionPropUnclassified {
public:
    CTelephoneFunctionc20();
    virtual ~CTelephoneFunctionc20();
    int setParameter1Bit0(int value) __asm__("FUN_09016e70");
    int setParameter1Bit1(int value) __asm__("FUN_09016eb4");
    int setParameter1Bit2(int value) __asm__("FUN_09016ef8");

    CHBParaBitField m_parameter1;
};

int CTelephoneFunctionc20::setParameter1Bit0(int value)
{
    int result = 0;
    if (m_parameter1.setValueBit(value, 0)) {
        m_statusMask.set(0);
        result = 1;
    }
    return result;
}

int CTelephoneFunctionc20::setParameter1Bit1(int value)
{
    int result = 0;
    if (m_parameter1.setValueBit(value, 1)) {
        m_statusMask.set(0);
        result = 1;
    }
    return result;
}

int CTelephoneFunctionc20::setParameter1Bit2(int value)
{
    int result = 0;
    if (m_parameter1.setValueBit(value, 2)) {
        m_statusMask.set(0);
        result = 1;
    }
    return result;
}
