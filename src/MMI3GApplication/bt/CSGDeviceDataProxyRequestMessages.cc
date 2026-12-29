/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CSGDeviceDataProxy10newRequestEi=0x084cebc0 _ZN18CSGDeviceDataProxy8request1EPKv=0x084cec10 _ZN18CSGDeviceDataProxy8request2EPKv=0x084cec58 _ZN18CSGDeviceDataProxy8request9EPKvi=0x084ced6c */
#include "CHBRequestProxy.h"

struct SSGDeviceDataParams9 {
    int m_0[5];
    int m_20;

    void set20(const int &value) { m_20 = value; }
};

struct SSGDeviceDataRequest9 : public CHBRequestMessage {
    SSGDeviceDataParams9 m_data;
};

class CSGDeviceDataProxy : public CHBRequestProxy {
public:
    int request1(const void *owner);
    int request2(const void *owner);
    int request9(const void *owner, int value);

private:
    CHBRequestMessage *newRequest(int kind);
};

int CSGDeviceDataProxy::request1(const void *owner)
{
    attach(0x80000001, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(1);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSGDeviceDataProxy::request2(const void *owner)
{
    attach(0x80000002, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(2);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSGDeviceDataProxy::request9(const void *owner, int value)
{
    attach(0x8000000a, ++m_sequence, owner);
    SSGDeviceDataRequest9 *request = static_cast<SSGDeviceDataRequest9 *>(newRequest(9));
    request->m_data.set20(value);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}
