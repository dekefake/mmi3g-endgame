/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN25CSGPersistencyClientProxy10newRequestEi=0x08527868 _ZN25CSGPersistencyClientProxy8request2EPKv=0x08527988 _ZN25CSGPersistencyClientProxy8request3EPKv=0x085279d0 */
#include "CHBRequestProxy.h"

class CSGPersistencyClientProxy : public CHBRequestProxy {
public:
    int request2(const void *owner);
    int request3(const void *owner);

private:
    CHBRequestMessage *newRequest(int kind);
};

int CSGPersistencyClientProxy::request2(const void *owner)
{
    attach(0x80000000, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(2);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSGPersistencyClientProxy::request3(const void *owner)
{
    attach(0x80000001, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(3);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}
