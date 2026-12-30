/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN45CTIMTunerProperty403LogFuncMethodUnclassified12createParamsEP16CHBMethodSession=0x0920c2ec */

#pragma interface
#include "../CHBLogFuncMethodUnclassified.h"

class CTIMTunerProperty403LogFuncMethodUnclassified : public CHBLogFuncMethodUnclassified {
public:
    CTIMTunerProperty403LogFuncMethodUnclassified();
    virtual ~CTIMTunerProperty403LogFuncMethodUnclassified();
    virtual void createParams(CHBMethodSession *session);
};

void CTIMTunerProperty403LogFuncMethodUnclassified::createParams(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startParams.reserve(0);
        session->m_startResultParams.reserve(0);
        session->m_abortParams.reserve(0);
        session->m_resultMask.resize(0, 0);
        session->m_startMask.resize(0, 0);
        session->m_startMask.resize(0, 0);
        session->m_abortMask.resize(0, 0);
    }
}
