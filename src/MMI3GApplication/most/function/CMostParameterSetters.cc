/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN13CHBParaString14setValueStringERK9CHBString=0x08c57c08 */

#pragma interface
#include "CHBFunctionPropSingle.h"
#include "CHBFunctionPropUnclassified.h"
#include "../CHBParaString.h"

class CMostCommonFunction104 : public CHBFunctionPropUnclassified {
public:
    CMostCommonFunction104();
    virtual ~CMostCommonFunction104();
    int setParameter1(const CHBString &value) __asm__("FUN_08e404bc");

    int m_332[6];
    CHBParaString m_parameter1;
};

class CMostUserFriendlyNameFunction : public CHBFunctionPropSingle {
public:
    CMostUserFriendlyNameFunction();
    virtual ~CMostUserFriendlyNameFunction();
    int setParameter1(const CHBString &value) __asm__("FUN_08feb714");

    CHBParaString m_parameter1;
};

class CMostTelephoneFunction441 : public CHBFunctionPropSingle {
public:
    CMostTelephoneFunction441();
    virtual ~CMostTelephoneFunction441();
    int setParameter1(const CHBString &value) __asm__("FUN_09011440");

    CHBParaString m_parameter1;
};

class CMostTelephoneFunctionF00 : public CHBFunctionPropUnclassified {
public:
    CMostTelephoneFunctionF00();
    virtual ~CMostTelephoneFunctionF00();
    int setParameter1(const CHBString &value) __asm__("FUN_09017fc4");

    CHBParaString m_parameter1;
};

int CMostCommonFunction104::setParameter1(const CHBString &value)
{
    int result = 0;
    if (m_parameter1.setValueString(value)) {
        if (!m_statusMask.isSet(1)) {
            m_statusMask.set(1);
            result = 1;
        }
    }
    return result;
}

int CMostUserFriendlyNameFunction::setParameter1(const CHBString &value)
{
    int result = 0;
    if (m_parameter1.setValueString(value)) {
        if (!m_statusMask.isSet(0)) {
            m_statusMask.set(0);
            result = 1;
        }
    }
    return result;
}

int CMostTelephoneFunction441::setParameter1(const CHBString &value)
{
    int result = 0;
    if (m_parameter1.setValueString(value)) {
        if (!m_statusMask.isSet(0)) {
            m_statusMask.set(0);
            result = 1;
        }
    }
    return result;
}

int CMostTelephoneFunctionF00::setParameter1(const CHBString &value)
{
    int result = 0;
    if (m_parameter1.setValueString(value)) {
        if (!m_statusMask.isSet(0)) {
            m_statusMask.set(0);
            result = 1;
        }
    }
    return result;
}
