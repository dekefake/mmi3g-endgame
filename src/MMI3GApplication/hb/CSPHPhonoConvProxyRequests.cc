/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CSPHPhonoConvProxy10newRequestEi=0x0919876c _ZN18CSPHPhonoConvProxy8request0ERK9CHBString=0x091987bc _ZN9CHBStringaSERKS_=0x080641d0 */
#include "CHBString.h"
#include "CHBRequestProxy.h"

struct SSPHPhonoConvParams0 {
    CHBString m_0;

    void set0(const CHBString &value) { m_0 = value; }
};

struct SSPHPhonoConvRequest0 : public CHBRequestMessage {
    SSPHPhonoConvParams0 m_data;
};

class CSPHPhonoConvProxy : public CHBRequestProxy {
public:
    void request0(const CHBString &value);

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSPHPhonoConvProxy::request0(const CHBString &value)
{
    SSPHPhonoConvRequest0 *request = static_cast<SSPHPhonoConvRequest0 *>(newRequest(0));
    request->m_data.set0(value);
    post(request);
}
