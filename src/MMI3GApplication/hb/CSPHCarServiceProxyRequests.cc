/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN19CSPHCarServiceProxy10newRequestEi=0x091623a0 _ZN19CSPHCarServiceProxy8request0Ei=0x091623f0 */
#include "CHBRequestProxy.h"

struct SSPHCarServiceParams0 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSPHCarServiceRequest0 : public CHBRequestMessage {
    SSPHCarServiceParams0 m_data;
};

class CSPHCarServiceProxy : public CHBRequestProxy {
public:
    void request0(int value);

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSPHCarServiceProxy::request0(int value)
{
    SSPHCarServiceRequest0 *request = static_cast<SSPHCarServiceRequest0 *>(newRequest(0));
    request->m_data.set0(value);
    post(request);
}
