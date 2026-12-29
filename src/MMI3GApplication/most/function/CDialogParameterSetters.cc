/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN13CHBParaString14setValueStringERK9CHBString=0x08c57c08 */

#pragma interface
#include "CHBFunctionPropUnclassified.h"
#include "../CHBParaString.h"

class CDialog3 : public CHBFunctionPropUnclassified {
public:
    CDialog3();
    virtual ~CDialog3();
    int setParameter1(const CHBString &value) __asm__("FUN_0875e380");

    int m_332[24];
    CHBParaString m_parameter1;
};

class CDialog16 : public CHBFunctionPropUnclassified {
public:
    CDialog16();
    virtual ~CDialog16();
    int setParameter1(const CHBString &value) __asm__("FUN_0875fda0");

    int m_332[66];
    CHBParaString m_parameter1;
};

int CDialog3::setParameter1(const CHBString &value)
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

int CDialog16::setParameter1(const CHBString &value)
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
