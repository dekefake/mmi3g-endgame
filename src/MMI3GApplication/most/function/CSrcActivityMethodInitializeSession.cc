/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN18CSrcActivityMethod17initializeSessionEP16CHBMethodSession=0x08551a18 */

#pragma interface
#include "CHBFunctionMethod.h"

class CSrcActivityMethod : public CHBFunctionMethod {
public:
    CSrcActivityMethod();
    virtual ~CSrcActivityMethod();
    virtual void initializeSession(CHBMethodSession *session);
};

void CSrcActivityMethod::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}
