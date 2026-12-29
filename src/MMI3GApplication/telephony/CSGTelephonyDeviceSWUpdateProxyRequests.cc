/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN31CSGTelephonyDeviceSWUpdateProxy10newRequestEi=0x08fe2f74 _ZN31CSGTelephonyDeviceSWUpdateProxy8request0EPKvi=0x08fe2fc4 _ZN31CSGTelephonyDeviceSWUpdateProxy8request3EPKv=0x08fe3014 */
#include "CHBRequestProxy.h"

struct SSGTelephonyDeviceSWUpdateParams0 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSGTelephonyDeviceSWUpdateRequest0 : public CHBRequestMessage {
    SSGTelephonyDeviceSWUpdateParams0 m_data;
};

class CSGTelephonyDeviceSWUpdateProxy : public CHBRequestProxy {
public:
    int request0(const void *owner, int value);
    int request3(const void *owner);

private:
    CHBRequestMessage *newRequest(int kind);
};

int CSGTelephonyDeviceSWUpdateProxy::request0(const void *owner, int value)
{
    attach(0x80000000, ++m_sequence, owner);
    SSGTelephonyDeviceSWUpdateRequest0 *request = static_cast<SSGTelephonyDeviceSWUpdateRequest0 *>(newRequest(0));
    request->m_data.set0(value);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSGTelephonyDeviceSWUpdateProxy::request3(const void *owner)
{
    attach(0x80000003, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(3);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}
