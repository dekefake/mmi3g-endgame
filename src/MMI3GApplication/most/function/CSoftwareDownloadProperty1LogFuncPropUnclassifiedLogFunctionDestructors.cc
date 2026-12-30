/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN10CHBParaTagD1Ev=0x0809cfb4 _ZN26CHBLogFuncPropUnclassifiedD2Ev=0x08186ef0 _ZN49CSoftwareDownloadProperty1LogFuncPropUnclassifiedD1Ev=0x08765b08 _ZTV49CSoftwareDownloadProperty1LogFuncPropUnclassified=0x095e4df0 */

#pragma interface
#include "CHBLogFuncProperties.h"
#include "../CHBParaTag.h"

class CHBLogFuncConfigs {
public:
    static CHBLogFuncConfigs *instance() __asm__("FUN_08c59114");
    void release(CHBLogFuncConfig *config) __asm__("FUN_08c59a58");
};

class CSoftwareDownloadProperty1LogFuncPropUnclassified : public CHBLogFuncPropUnclassified {
public:
    CSoftwareDownloadProperty1LogFuncPropUnclassified(CHBLogFuncConfig *config);
    virtual ~CSoftwareDownloadProperty1LogFuncPropUnclassified();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

CSoftwareDownloadProperty1LogFuncPropUnclassified::~CSoftwareDownloadProperty1LogFuncPropUnclassified()
{
    CHBLogFuncConfigs::instance()->release(m_config);
}
