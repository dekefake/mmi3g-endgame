/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN22CSGNavRouteMemoryProxy10newRequestEi=0x08dcc5f8 _ZN22CSGNavRouteMemoryProxy9request10EPKv=0x08dcc734 */
#include "CHBRequestProxy.h"

class CSGNavRouteMemoryProxy : public CHBRequestProxy {
public:
    int request10(const void *owner);

private:
    CHBRequestMessage *newRequest(int kind);
};

int CSGNavRouteMemoryProxy::request10(const void *owner)
{
    attach(0x80000000, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(10);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}
