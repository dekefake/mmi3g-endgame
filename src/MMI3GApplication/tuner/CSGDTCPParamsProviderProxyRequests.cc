/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN26CSGDTCPParamsProviderProxy10newRequestEi=0x0852ac7c _ZN26CSGDTCPParamsProviderProxy8request0EPKv=0x0852accc _ZN26CSGDTCPParamsProviderProxy8request2Ev=0x0852ad14 _ZN26CSGDTCPParamsProviderProxy8request1EPKv=0x0852ad3c */
#include "CHBRequestProxy.h"

class CSGDTCPParamsProviderProxy : public CHBRequestProxy {
public:
    int request0(const void *owner);
    void request2();
    int request1(const void *owner);

private:
    CHBRequestMessage *newRequest(int kind);
};

int CSGDTCPParamsProviderProxy::request0(const void *owner)
{
    attach(0x80000000, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(0);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

void CSGDTCPParamsProviderProxy::request2()
{
    post(newRequest(2));
}

int CSGDTCPParamsProviderProxy::request1(const void *owner)
{
    attach(0x80000001, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(1);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}
