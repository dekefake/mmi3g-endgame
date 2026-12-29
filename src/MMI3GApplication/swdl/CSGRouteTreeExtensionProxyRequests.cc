/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN26CSGRouteTreeExtensionProxy10newRequestEi=0x08dd2874 _ZN26CSGRouteTreeExtensionProxy8request7EPKv=0x08dd2a8c _ZN26CSGRouteTreeExtensionProxy8request8EPKv=0x08dd2ad4 _ZN26CSGRouteTreeExtensionProxy9request10Ev=0x08dd2b1c */
#include "CHBRequestProxy.h"

class CSGRouteTreeExtensionProxy : public CHBRequestProxy {
public:
    int request7(const void *owner);
    int request8(const void *owner);
    void request10();

private:
    CHBRequestMessage *newRequest(int kind);
};

int CSGRouteTreeExtensionProxy::request7(const void *owner)
{
    attach(0x80000002, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(7);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSGRouteTreeExtensionProxy::request8(const void *owner)
{
    attach(0x80000002, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(8);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

void CSGRouteTreeExtensionProxy::request10()
{
    post(newRequest(10));
}
