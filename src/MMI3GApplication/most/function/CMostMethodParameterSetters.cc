/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN13CHBParaString14setValueStringERK9CHBString=0x08c57c08 */

#pragma interface
#include "CHBFunctionMethod.h"
#include "../CHBParaString.h"

class CMostTelephoneFunction501 : public CHBFunctionMethod {
public:
    CMostTelephoneFunction501();
    virtual ~CMostTelephoneFunction501();
    int setParameter6(const CHBString &value) __asm__("FUN_090126e0");
    int setParameter5(const CHBString &value) __asm__("FUN_09012754");
    int setParameter4(const CHBString &value) __asm__("FUN_090127c8");
    int setParameter3(const CHBString &value) __asm__("FUN_0901283c");
    int setParameter2(const CHBString &value) __asm__("FUN_090128b0");
    int setParameter1(const CHBString &value) __asm__("FUN_09012924");

    int m_356[6];
    CHBParaString m_parameter1;
    CHBParaString m_parameter2;
    CHBParaString m_parameter3;
    CHBParaString m_parameter4;
    CHBParaString m_parameter5;
    CHBParaString m_parameter6;
};

int CMostTelephoneFunction501::setParameter6(const CHBString &value)
{
    int result = 0;
    if (m_parameter6.setValueString(value)) {
        result = 1;
        if (!m_resultMask.isSet(1))
            m_resultMask.set(1);
    }
    return result;
}

int CMostTelephoneFunction501::setParameter5(const CHBString &value)
{
    int result = 0;
    if (m_parameter5.setValueString(value)) {
        result = 1;
        if (!m_resultMask.isSet(2))
            m_resultMask.set(2);
    }
    return result;
}

int CMostTelephoneFunction501::setParameter4(const CHBString &value)
{
    int result = 0;
    if (m_parameter4.setValueString(value)) {
        result = 1;
        if (!m_resultMask.isSet(3))
            m_resultMask.set(3);
    }
    return result;
}

int CMostTelephoneFunction501::setParameter3(const CHBString &value)
{
    int result = 0;
    if (m_parameter3.setValueString(value)) {
        result = 1;
        if (!m_resultMask.isSet(4))
            m_resultMask.set(4);
    }
    return result;
}

int CMostTelephoneFunction501::setParameter2(const CHBString &value)
{
    int result = 0;
    if (m_parameter2.setValueString(value)) {
        result = 1;
        if (!m_resultMask.isSet(5))
            m_resultMask.set(5);
    }
    return result;
}

int CMostTelephoneFunction501::setParameter1(const CHBString &value)
{
    int result = 0;
    if (m_parameter1.setValueString(value)) {
        result = 1;
        if (!m_resultMask.isSet(6))
            m_resultMask.set(6);
    }
    return result;
}
