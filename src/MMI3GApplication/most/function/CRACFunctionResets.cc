/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN14CHBLogFuncBase5resetEv=0x08c6d80c _ZN15CRACFunctioncff5resetEv=0x090014e0 _ZN15CRACFunctione005resetEv=0x09001734 */

#pragma interface
#include "../CHBParaTag.h"
#include "CHBLogFuncProperties.h"

class CRACFunctioncff : public CHBLogFuncPropUnclassified {
public:
    CRACFunctioncff();
    virtual ~CRACFunctioncff();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CRACFunctione00 : public CHBLogFuncPropUnclassified {
public:
    CRACFunctione00();
    virtual ~CRACFunctione00();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

void CRACFunctioncff::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
}

void CRACFunctione00::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
}
