/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN45CTIMTunerProperty403LogFuncMethodUnclassified5resetEv=0x0920c2a8 */

#pragma interface
#include "../CHBLogFuncMethodUnclassified.h"
#include "../CHBParaTag.h"

class CTIMTunerProperty403LogFuncMethodUnclassified : public CHBLogFuncMethodUnclassified {
public:
    CTIMTunerProperty403LogFuncMethodUnclassified();
    virtual ~CTIMTunerProperty403LogFuncMethodUnclassified();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

void CTIMTunerProperty403LogFuncMethodUnclassified::reset()
{
    vf24();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
}
