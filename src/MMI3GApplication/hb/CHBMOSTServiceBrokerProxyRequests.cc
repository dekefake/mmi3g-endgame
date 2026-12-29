/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN25CHBMOSTServiceBrokerProxy10newRequestEi=0x0808a0d4 _ZN25CHBMOSTServiceBrokerProxy8request2EPKv=0x0808a1d0 */
#include "CHBRequestProxy.h"

class CHBMOSTServiceBrokerProxy : public CHBRequestProxy {
public:
    int request2(const void *owner);

private:
    CHBRequestMessage *newRequest(int kind);
};

int CHBMOSTServiceBrokerProxy::request2(const void *owner)
{
    attach(0x80000002, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(2);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}
