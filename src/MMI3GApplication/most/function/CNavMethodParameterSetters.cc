/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN13CHBParaString14setValueStringERK9CHBString=0x08c57c08 */

#pragma interface
#include "CHBFunctionMethod.h"
#include "CHBParaNumber.h"
#include "../CHBParaString.h"

class CNavZoomStartFunction : public CHBFunctionMethod {
public:
    CNavZoomStartFunction();
    virtual ~CNavZoomStartFunction();
    int setParameter1(unsigned short value) __asm__("FUN_08e098b0");
    int setParameter2(unsigned value) __asm__("FUN_08e09908");
    int setParameter3(int value) __asm__("FUN_08e09960");
    int setParameter4(int value) __asm__("FUN_08e099b8");

    CHBParaNumber m_parameter1;
    CHBParaNumber m_parameter2;
    CHBParaNumber m_parameter3;
    CHBParaNumber m_parameter4;
};

class CNavSpeechListFunction : public CHBFunctionMethod {
public:
    CNavSpeechListFunction();
    virtual ~CNavSpeechListFunction();
    int setParameter1(const CHBString &value) __asm__("FUN_08e14864");

    int m_356[17];
    CHBParaString m_parameter1;
};

class CNavTripImportFunction : public CHBFunctionMethod {
public:
    CNavTripImportFunction();
    virtual ~CNavTripImportFunction();
    int setParameter1(const CHBString &value) __asm__("FUN_08e1992c");

    int m_356[6];
    CHBParaString m_parameter1;
};

int CNavZoomStartFunction::setParameter1(unsigned short value)
{
    int result = 0;
    if (m_parameter1.set(value)) {
        result = 1;
        if (!m_resultMask.isSet(0))
            m_resultMask.set(0);
    }
    return result;
}

int CNavZoomStartFunction::setParameter2(unsigned value)
{
    int result = 0;
    if (m_parameter2.set(value)) {
        result = 1;
        if (!m_resultMask.isSet(1))
            m_resultMask.set(1);
    }
    return result;
}

int CNavZoomStartFunction::setParameter3(int value)
{
    int result = 0;
    if (m_parameter3.set(value)) {
        result = 1;
        if (!m_resultMask.isSet(2))
            m_resultMask.set(2);
    }
    return result;
}

int CNavZoomStartFunction::setParameter4(int value)
{
    int result = 0;
    if (m_parameter4.set(value)) {
        result = 1;
        if (!m_resultMask.isSet(3))
            m_resultMask.set(3);
    }
    return result;
}

int CNavSpeechListFunction::setParameter1(const CHBString &value)
{
    int result = 0;
    if (m_parameter1.setValueString(value)) {
        result = 1;
        if (!m_resultMask.isSet(0))
            m_resultMask.set(0);
    }
    return result;
}

int CNavTripImportFunction::setParameter1(const CHBString &value)
{
    int result = 0;
    if (m_parameter1.setValueString(value)) {
        result = 1;
        if (!m_resultMask.isSet(1))
            m_resultMask.set(1);
    }
    return result;
}
