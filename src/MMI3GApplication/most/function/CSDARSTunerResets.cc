/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN14CHBLogFuncBase5resetEv=0x08c6d80c _ZN20CSDARSTunerRecordf025resetEv=0x09208978 _ZN45CSDARSTunerRecordf12LogFuncMethodUnclassified5resetEv=0x0920952c */

#pragma interface
#include "../CHBLogFuncMethodUnclassified.h"
#include "../CHBLogFuncPropRecord.h"
#include "../CHBParaTag.h"

class CSDARSTunerRecordf02 : public CHBLogFuncPropRecord {
public:
    CSDARSTunerRecordf02();
    virtual ~CSDARSTunerRecordf02();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CSDARSTunerRecordf12LogFuncMethodUnclassified : public CHBLogFuncMethodUnclassified {
public:
    CSDARSTunerRecordf12LogFuncMethodUnclassified();
    virtual ~CSDARSTunerRecordf12LogFuncMethodUnclassified();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

void CSDARSTunerRecordf02::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
}

void CSDARSTunerRecordf12LogFuncMethodUnclassified::reset()
{
    vf24();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
}
