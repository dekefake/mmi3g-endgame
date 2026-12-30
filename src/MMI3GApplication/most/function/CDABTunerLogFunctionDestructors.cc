/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN10CHBParaTagD1Ev=0x0809cfb4 _ZN26CHBLogFuncPropUnclassifiedD2Ev=0x08186ef0 _ZN41CDABTunerRecordf0aLogFuncPropUnclassifiedD1Ev=0x091fa278 _ZTV41CDABTunerRecordf0aLogFuncPropUnclassified=0x099dfc48 */

#pragma interface
#include "CHBLogFuncProperties.h"
#include "../CHBParaTag.h"

class CHBLogFuncConfigs {
public:
    static CHBLogFuncConfigs *instance() __asm__("FUN_08c59114");
    void release(CHBLogFuncConfig *config) __asm__("FUN_08c59a58");
};

class CDABTunerRecordf0aLogFuncPropUnclassified : public CHBLogFuncPropUnclassified {
public:
    CDABTunerRecordf0aLogFuncPropUnclassified(CHBLogFuncConfig *config);
    virtual ~CDABTunerRecordf0aLogFuncPropUnclassified();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

CDABTunerRecordf0aLogFuncPropUnclassified::~CDABTunerRecordf0aLogFuncPropUnclassified()
{
    CHBLogFuncConfigs::instance()->release(m_config);
}
