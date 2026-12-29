/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN26CSGTextToSpeechDeviceProxy10newRequestEi=0x08fd2768 _ZN26CSGTextToSpeechDeviceProxy8request9EPKvRK9CHBStringS4_=0x08fd27b8 _ZN26CSGTextToSpeechDeviceProxy8request1EPKvRK9CHBStringS4_S4_=0x08fd28b4 _ZN26CSGTextToSpeechDeviceProxy8request0EPKvRK9CHBStringS4_=0x08fd2934 _ZN9CHBStringaSERKS_=0x080641d0 */
#include "CHBString.h"
#include "CHBRequestProxy.h"

struct SSGTextToSpeechDeviceParams9 {
    CHBString m_0;
    CHBString m_4;

    void set0(const CHBString &value) { m_0 = value; }
    void set4(const CHBString &value) { m_4 = value; }
};

struct SSGTextToSpeechDeviceRequest9 : public CHBRequestMessage {
    SSGTextToSpeechDeviceParams9 m_data;
};

struct SSGTextToSpeechDeviceParams1 {
    CHBString m_0;
    int m_4[2];
    CHBString m_12;
    CHBString m_16;

    void set0(const CHBString &value) { m_0 = value; }
    void set12(const CHBString &value) { m_12 = value; }
    void set16(const CHBString &value) { m_16 = value; }
};

struct SSGTextToSpeechDeviceRequest1 : public CHBRequestMessage {
    SSGTextToSpeechDeviceParams1 m_data;
};

struct SSGTextToSpeechDeviceParams0 {
    CHBString m_0;
    int m_4[2];
    CHBString m_12;

    void set0(const CHBString &value) { m_0 = value; }
    void set12(const CHBString &value) { m_12 = value; }
};

struct SSGTextToSpeechDeviceRequest0 : public CHBRequestMessage {
    SSGTextToSpeechDeviceParams0 m_data;
};

class CSGTextToSpeechDeviceProxy : public CHBRequestProxy {
public:
    int request9(const void *owner, const CHBString &value1, const CHBString &value2);
    int request1(const void *owner, const CHBString &value1, const CHBString &value2, const CHBString &value3);
    int request0(const void *owner, const CHBString &value1, const CHBString &value2);

private:
    CHBRequestMessage *newRequest(int kind);
};

int CSGTextToSpeechDeviceProxy::request9(const void *owner, const CHBString &value1, const CHBString &value2)
{
    attach(0x80000002, ++m_sequence, owner);
    SSGTextToSpeechDeviceRequest9 *request = static_cast<SSGTextToSpeechDeviceRequest9 *>(newRequest(9));
    request->m_data.set0(value1);
    request->m_data.set4(value2);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSGTextToSpeechDeviceProxy::request1(const void *owner, const CHBString &value1, const CHBString &value2, const CHBString &value3)
{
    attach(0x80000004, ++m_sequence, owner);
    SSGTextToSpeechDeviceRequest1 *request = static_cast<SSGTextToSpeechDeviceRequest1 *>(newRequest(1));
    request->m_data.set0(value1);
    request->m_data.set12(value2);
    request->m_data.set16(value3);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSGTextToSpeechDeviceProxy::request0(const void *owner, const CHBString &value1, const CHBString &value2)
{
    attach(0x80000000, ++m_sequence, owner);
    SSGTextToSpeechDeviceRequest0 *request = static_cast<SSGTextToSpeechDeviceRequest0 *>(newRequest(0));
    request->m_data.set0(value1);
    request->m_data.set12(value2);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}
