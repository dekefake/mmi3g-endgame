/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN22CMicrophoneFunctionc0012createParamsEP16CHBMethodSession=0x09004208 */

#pragma interface
#include "../CHBLogFuncMethodUnclassified.h"

class CMicrophoneFunctionc00 : public CHBLogFuncMethodUnclassified {
public:
    CMicrophoneFunctionc00();
    virtual ~CMicrophoneFunctionc00();
    virtual void createParams(CHBMethodSession *session);
};

void CMicrophoneFunctionc00::createParams(CHBMethodSession *session)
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
