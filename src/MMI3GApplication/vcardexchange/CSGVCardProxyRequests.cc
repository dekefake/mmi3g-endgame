/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CSGVCardProxy10newRequestEi=0x08fde104 _ZN13CSGVCardProxy8request1EPKv=0x08fde154 */
#include "CHBRequestProxy.h"

class CSGVCardProxy : public CHBRequestProxy {
public:
    int request1(const void *owner);

private:
    CHBRequestMessage *newRequest(int kind);
};

int CSGVCardProxy::request1(const void *owner)
{
    attach(0x80000001, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(1);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}
