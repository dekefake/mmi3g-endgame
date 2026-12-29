/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN24CSGPersistencyAdminProxy10newRequestEi=0x090304ec _ZN24CSGPersistencyAdminProxy8request4EPKvi=0x0903053c _ZN24CSGPersistencyAdminProxy8request1EPKv=0x0903058c */
#include "CHBRequestProxy.h"

struct SSGPersistencyAdminParams4 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSGPersistencyAdminRequest4 : public CHBRequestMessage {
    SSGPersistencyAdminParams4 m_data;
};

class CSGPersistencyAdminProxy : public CHBRequestProxy {
public:
    int request4(const void *owner, int value);
    int request1(const void *owner);

private:
    CHBRequestMessage *newRequest(int kind);
};

int CSGPersistencyAdminProxy::request4(const void *owner, int value)
{
    attach(0x80000008, ++m_sequence, owner);
    SSGPersistencyAdminRequest4 *request = static_cast<SSGPersistencyAdminRequest4 *>(newRequest(4));
    request->m_data.set0(value);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSGPersistencyAdminProxy::request1(const void *owner)
{
    attach(0x80000001, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(1);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}
