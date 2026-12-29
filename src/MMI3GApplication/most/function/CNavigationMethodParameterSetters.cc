/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN13CHBParaString14setValueStringERK9CHBString=0x08c57c08 */

#pragma interface
#include "CHBFunctionMethod.h"
#include "../CHBParaString.h"

class CNavigationFunction450 : public CHBFunctionMethod {
public:
    CNavigationFunction450();
    virtual ~CNavigationFunction450();
    int setParameter1(const CHBString &value) __asm__("FUN_08dfca5c");

    int m_356[12];
    CHBParaString m_parameter1;
};

class CNavigationFunction255 : public CHBFunctionMethod {
public:
    CNavigationFunction255();
    virtual ~CNavigationFunction255();
    int setParameter1(const CHBString &value) __asm__("FUN_08dfe774");
    int setParameter2(const CHBString &value) __asm__("FUN_08dfe7cc");

    int m_356[23];
    CHBParaString m_parameter1;
    CHBParaString m_parameter2;
};

int CNavigationFunction450::setParameter1(const CHBString &value)
{
    int result = 0;
    if (m_parameter1.setValueString(value)) {
        result = 1;
        if (!m_resultMask.isSet(0))
            m_resultMask.set(0);
    }
    return result;
}

int CNavigationFunction255::setParameter1(const CHBString &value)
{
    int result = 0;
    if (m_parameter1.setValueString(value)) {
        result = 1;
        if (!m_resultMask.isSet(0))
            m_resultMask.set(0);
    }
    return result;
}

int CNavigationFunction255::setParameter2(const CHBString &value)
{
    int result = 0;
    if (m_parameter2.setValueString(value)) {
        result = 1;
        if (!m_resultMask.isSet(1))
            m_resultMask.set(1);
    }
    return result;
}
