/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN19CSPProfMgrBTHSProxy10newRequestEi=0x091d17d0 _ZN19CSPProfMgrBTHSProxy8request0EPKv=0x091d1820 */
#include "CHBRequestProxy.h"

class CSPProfMgrBTHSProxy : public CHBRequestProxy {
public:
    int request0(const void *owner);

private:
    CHBRequestMessage *newRequest(int kind);
};

int CSPProfMgrBTHSProxy::request0(const void *owner)
{
    attach(0x80000000, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(0);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}
