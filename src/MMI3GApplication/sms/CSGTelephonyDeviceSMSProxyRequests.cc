/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN26CSGTelephonyDeviceSMSProxy10newRequestEi=0x08fdfd98 _ZN26CSGTelephonyDeviceSMSProxy8request4EPKv=0x08fdfde8 _ZN26CSGTelephonyDeviceSMSProxy8request7EPKvi=0x08fdfe30 _ZN26CSGTelephonyDeviceSMSProxy8request8EPKvi=0x08fdfe84 _ZN26CSGTelephonyDeviceSMSProxy9request11EPKv=0x08fdff9c */
#include "CHBRequestProxy.h"

struct SSGTelephonyDeviceSMSParams7 {
    int m_0[5];
    int m_20;

    void set20(const int &value) { m_20 = value; }
};

struct SSGTelephonyDeviceSMSRequest7 : public CHBRequestMessage {
    SSGTelephonyDeviceSMSParams7 m_data;
};

struct SSGTelephonyDeviceSMSParams8 {
    int m_0[5];
    int m_20;

    void set20(const int &value) { m_20 = value; }
};

struct SSGTelephonyDeviceSMSRequest8 : public CHBRequestMessage {
    SSGTelephonyDeviceSMSParams8 m_data;
};

class CSGTelephonyDeviceSMSProxy : public CHBRequestProxy {
public:
    int request4(const void *owner);
    int request7(const void *owner, int value);
    int request8(const void *owner, int value);
    int request11(const void *owner);

private:
    CHBRequestMessage *newRequest(int kind);
};

int CSGTelephonyDeviceSMSProxy::request4(const void *owner)
{
    attach(0x80000003, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(4);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSGTelephonyDeviceSMSProxy::request7(const void *owner, int value)
{
    attach(0x80000007, ++m_sequence, owner);
    SSGTelephonyDeviceSMSRequest7 *request = static_cast<SSGTelephonyDeviceSMSRequest7 *>(newRequest(7));
    request->m_data.set20(value);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSGTelephonyDeviceSMSProxy::request8(const void *owner, int value)
{
    attach(0x80000008, ++m_sequence, owner);
    SSGTelephonyDeviceSMSRequest8 *request = static_cast<SSGTelephonyDeviceSMSRequest8 *>(newRequest(8));
    request->m_data.set20(value);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSGTelephonyDeviceSMSProxy::request11(const void *owner)
{
    attach(0x8000000c, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(11);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}
