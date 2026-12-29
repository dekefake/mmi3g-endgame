/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN10CHBParaTagD1Ev=0x0809cfb4 _ZN28CHBLogFuncMethodUnclassifiedD2Ev=0x08c64c44 _ZN45CTIMTunerProperty403LogFuncMethodUnclassifiedD1Ev=0x0920c1d0 _ZTV45CTIMTunerProperty403LogFuncMethodUnclassified=0x099e1df4 */

#pragma interface
#include "../CHBLogFuncMethodUnclassified.h"
#include "../CHBParaTag.h"

class CHBLogFuncConfigs {
public:
    static CHBLogFuncConfigs *instance() __asm__("FUN_08c59114");
    void release(CHBLogFuncConfig *config) __asm__("FUN_08c59a58");
};

class CTIMTunerProperty403LogFuncMethodUnclassified : public CHBLogFuncMethodUnclassified {
public:
    CTIMTunerProperty403LogFuncMethodUnclassified(CHBLogFuncConfig *config);
    virtual ~CTIMTunerProperty403LogFuncMethodUnclassified();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

CTIMTunerProperty403LogFuncMethodUnclassified::~CTIMTunerProperty403LogFuncMethodUnclassified()
{
    CHBLogFuncConfigs::instance()->release(m_config);
}
