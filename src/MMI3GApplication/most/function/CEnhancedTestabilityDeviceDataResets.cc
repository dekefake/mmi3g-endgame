/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN30CEnhancedTestabilityDeviceData5resetEv=0x0874d360 _ZN30CEnhancedTestabilityDeviceData12resetSessionEP16CHBMethodSession=0x0874d418 _ZN14CPanelTextView5resetEv=0x0874d6bc _ZN14CPanelTextView12resetSessionEP16CHBMethodSession=0x0874d754 */

#pragma interface
#include "../CHBParaStream.h"
#include "../CHBParaTag.h"
#include "CHBFunctionMethodUnclassified.h"

class CEnhancedTestabilityDeviceData : public CHBFunctionMethodUnclassified {
public:
    CEnhancedTestabilityDeviceData();
    virtual ~CEnhancedTestabilityDeviceData();
    virtual void reset();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaStream m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
};

class CPanelTextView : public CHBFunctionMethodUnclassified {
public:
    CPanelTextView();
    virtual ~CPanelTextView();
    virtual void reset();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

void CEnhancedTestabilityDeviceData::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_parameter5.initialize();
}

void CEnhancedTestabilityDeviceData::resetSession(CHBMethodSession *session)
{
}

void CPanelTextView::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
}

void CPanelTextView::resetSession(CHBMethodSession *session)
{
}
