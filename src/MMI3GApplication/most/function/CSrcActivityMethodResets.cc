/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN18CSrcActivityMethod5resetEv=0x085519e0 _ZN18CSrcActivityMethod12resetSessionEP16CHBMethodSession=0x08551a78 */

#pragma interface
#include "../CHBParaTag.h"
#include "CHBFunctionMethodUnclassified.h"

class CSrcActivityMethod : public CHBFunctionMethodUnclassified {
public:
    CSrcActivityMethod();
    virtual ~CSrcActivityMethod();
    virtual void reset();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

void CSrcActivityMethod::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
}

void CSrcActivityMethod::resetSession(CHBMethodSession *session)
{
}
