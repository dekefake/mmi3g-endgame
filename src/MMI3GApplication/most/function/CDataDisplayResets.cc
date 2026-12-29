/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN14CHBLogFuncBase5resetEv=0x08c6d80c _ZN46CDataDisplayProperty300LogFuncPropUnclassified5resetEv=0x092024b0 _ZN47CDataDisplayProperty300LogFuncPropUnclassified25resetEv=0x09202714 _ZN47CDataDisplayProperty300LogFuncPropUnclassified35resetEv=0x09203a20 */

#pragma interface
#include "../CHBParaTag.h"
#include "CHBLogFuncProperties.h"

class CDataDisplayProperty300LogFuncPropUnclassified : public CHBLogFuncPropUnclassified {
public:
    CDataDisplayProperty300LogFuncPropUnclassified();
    virtual ~CDataDisplayProperty300LogFuncPropUnclassified();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CDataDisplayProperty300LogFuncPropUnclassified2 : public CHBLogFuncPropUnclassified {
public:
    CDataDisplayProperty300LogFuncPropUnclassified2();
    virtual ~CDataDisplayProperty300LogFuncPropUnclassified2();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CDataDisplayProperty300LogFuncPropUnclassified3 : public CHBLogFuncPropUnclassified {
public:
    CDataDisplayProperty300LogFuncPropUnclassified3();
    virtual ~CDataDisplayProperty300LogFuncPropUnclassified3();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

void CDataDisplayProperty300LogFuncPropUnclassified::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
}

void CDataDisplayProperty300LogFuncPropUnclassified2::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
}

void CDataDisplayProperty300LogFuncPropUnclassified3::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
}
