/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN10CHBParaTagD1Ev=0x0809cfb4 _ZN20CHBLogFuncPropRecordD2Ev=0x08186f80 _ZN20CSDARSTmcSequenceF02D1Ev=0x081fa1b0 _ZTV20CSDARSTmcSequenceF02=0x09418a58 _ZN20CSDARSTunerRecordf02D1Ev=0x092088a0 _ZTV20CSDARSTunerRecordf02=0x099e1790 _ZN28CHBLogFuncMethodUnclassifiedD2Ev=0x08c64c44 _ZN45CSDARSTunerRecordf12LogFuncMethodUnclassifiedD1Ev=0x09209454 _ZTV45CSDARSTunerRecordf12LogFuncMethodUnclassified=0x099e19c4 */

#pragma interface
#include "../CHBLogFuncMethodUnclassified.h"
#include "../CHBLogFuncPropRecord.h"
#include "../CHBParaTag.h"

class CHBLogFuncConfigs {
public:
    static CHBLogFuncConfigs *instance() __asm__("FUN_08c59114");
    void release(CHBLogFuncConfig *config) __asm__("FUN_08c59a58");
};

class CSDARSTmcSequenceF02 : public CHBLogFuncPropRecord {
public:
    CSDARSTmcSequenceF02(CHBLogFuncConfig *config);
    virtual ~CSDARSTmcSequenceF02();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CSDARSTunerRecordf02 : public CHBLogFuncPropRecord {
public:
    CSDARSTunerRecordf02(CHBLogFuncConfig *config);
    virtual ~CSDARSTunerRecordf02();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CSDARSTunerRecordf12LogFuncMethodUnclassified : public CHBLogFuncMethodUnclassified {
public:
    CSDARSTunerRecordf12LogFuncMethodUnclassified(CHBLogFuncConfig *config);
    virtual ~CSDARSTunerRecordf12LogFuncMethodUnclassified();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

CSDARSTmcSequenceF02::~CSDARSTmcSequenceF02()
{
    CHBLogFuncConfigs::instance()->release(m_config);
}

CSDARSTunerRecordf02::~CSDARSTunerRecordf02()
{
    CHBLogFuncConfigs::instance()->release(m_config);
}

CSDARSTunerRecordf12LogFuncMethodUnclassified::~CSDARSTunerRecordf12LogFuncMethodUnclassified()
{
    CHBLogFuncConfigs::instance()->release(m_config);
}
