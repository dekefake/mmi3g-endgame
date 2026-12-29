/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN14CHBLogFuncBase5resetEv=0x08c6d80c _ZN19CTVKeyPressFunction5resetEv=0x09023d78 _ZN18CTVDDATurnFunction5resetEv=0x090241d4 */

#pragma interface
#include "../CHBParaTag.h"
#include "CHBLogFuncProperties.h"

class CTVKeyPressFunction : public CHBLogFuncPropUnclassified {
public:
    CTVKeyPressFunction();
    virtual ~CTVKeyPressFunction();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CTVDDATurnFunction : public CHBLogFuncPropUnclassified {
public:
    CTVDDATurnFunction();
    virtual ~CTVDDATurnFunction();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

void CTVKeyPressFunction::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
}

void CTVDDATurnFunction::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
}
