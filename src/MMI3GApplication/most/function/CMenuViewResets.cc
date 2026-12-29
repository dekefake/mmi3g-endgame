/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN14CHBLogFuncBase5resetEv=0x08c6d80c _ZN9CMenuView5resetEv=0x08762b4c _ZN51CSoftwareDownloadProperty1LogFuncMethodUnclassified5resetEv=0x08763bb8 _ZN49CSoftwareDownloadProperty1LogFuncPropUnclassified5resetEv=0x08765be0 */

#pragma interface
#include "../CHBLogFuncMethodUnclassified.h"
#include "../CHBParaStream.h"
#include "../CHBParaString.h"
#include "../CHBParaTag.h"
#include "CHBLogFuncProperties.h"

class CMenuView : public CHBLogFuncPropUnclassified {
public:
    CMenuView();
    virtual ~CMenuView();
    virtual void reset();

    CHBParaStream m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
    CHBParaTag m_parameter6;
    CHBParaTag m_parameter7;
    CHBParaString m_parameter8;
    CHBParaTag m_parameter9;
};

class CSoftwareDownloadProperty1LogFuncMethodUnclassified : public CHBLogFuncMethodUnclassified {
public:
    CSoftwareDownloadProperty1LogFuncMethodUnclassified();
    virtual ~CSoftwareDownloadProperty1LogFuncMethodUnclassified();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CSoftwareDownloadProperty1LogFuncPropUnclassified : public CHBLogFuncPropUnclassified {
public:
    CSoftwareDownloadProperty1LogFuncPropUnclassified();
    virtual ~CSoftwareDownloadProperty1LogFuncPropUnclassified();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

void CMenuView::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_parameter5.initialize();
    m_parameter6.initialize();
    m_parameter7.initialize();
    m_parameter8.initialize();
    m_parameter9.initialize();
}

void CSoftwareDownloadProperty1LogFuncMethodUnclassified::reset()
{
    vf24();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
}

void CSoftwareDownloadProperty1LogFuncPropUnclassified::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
}
