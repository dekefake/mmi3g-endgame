/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN28CSGTelephonyDevicePhoneProxy10newRequestEi=0x084d79dc _ZN28CSGTelephonyDevicePhoneProxy8request0EPKv=0x084d7a30 _ZN28CSGTelephonyDevicePhoneProxy8request1EPKv=0x084d7a78 _ZN28CSGTelephonyDevicePhoneProxy9request23Ev=0x084d7b30 _ZN28CSGTelephonyDevicePhoneProxy8request3EPKvi=0x084d7b58 _ZN28CSGTelephonyDevicePhoneProxy9request22Ev=0x084d7bac _ZN28CSGTelephonyDevicePhoneProxy8request4EPKv=0x084d7bd4 _ZN28CSGTelephonyDevicePhoneProxy8request5EPKv=0x084d7c1c _ZN28CSGTelephonyDevicePhoneProxy8request6EPKv=0x084d7c64 _ZN28CSGTelephonyDevicePhoneProxy8request7EPKv=0x084d7cac _ZN28CSGTelephonyDevicePhoneProxy9request10EPKvi=0x084d7cf4 _ZN28CSGTelephonyDevicePhoneProxy9request24Ev=0x084d7dac _ZN28CSGTelephonyDevicePhoneProxy9request26EPKvi=0x084d7f20 _ZN28CSGTelephonyDevicePhoneProxy9request27EPKv=0x084d7f74 _ZN28CSGTelephonyDevicePhoneProxy9request28EPKv=0x084d7fbc _ZN28CSGTelephonyDevicePhoneProxy9request29EPKvi=0x084d8004 _ZN28CSGTelephonyDevicePhoneProxy9request30EPKv=0x084d8058 _ZN28CSGTelephonyDevicePhoneProxy9request31EPKv=0x084d80a0 _ZN28CSGTelephonyDevicePhoneProxy9request32EPKv=0x084d80e8 _ZN28CSGTelephonyDevicePhoneProxy9request33EPKv=0x084d8130 _ZN28CSGTelephonyDevicePhoneProxy9request34EPKv=0x084d8178 _ZN28CSGTelephonyDevicePhoneProxy9request35EPKv=0x084d81c0 _ZN28CSGTelephonyDevicePhoneProxy9request36EPKv=0x084d8208 _ZN28CSGTelephonyDevicePhoneProxy9request37EPKv=0x084d8250 _ZN28CSGTelephonyDevicePhoneProxy9request38EPKv=0x084d8298 _ZN28CSGTelephonyDevicePhoneProxy9request39EPKvi=0x084d82e0 _ZN28CSGTelephonyDevicePhoneProxy9request40EPKv=0x084d8334 */
#include "CHBRequestProxy.h"

struct SSGTelephonyDevicePhoneParams3 {
    int m_0[2];
    int m_8;

    void set8(const int &value) { m_8 = value; }
};

struct SSGTelephonyDevicePhoneRequest3 : public CHBRequestMessage {
    SSGTelephonyDevicePhoneParams3 m_data;
};

struct SSGTelephonyDevicePhoneParams10 {
    int m_0[5];
    int m_20;

    void set20(const int &value) { m_20 = value; }
};

struct SSGTelephonyDevicePhoneRequest10 : public CHBRequestMessage {
    SSGTelephonyDevicePhoneParams10 m_data;
};

struct SSGTelephonyDevicePhoneParams26 {
    int m_0[24];
    int m_96;

    void set96(const int &value) { m_96 = value; }
};

struct SSGTelephonyDevicePhoneRequest26 : public CHBRequestMessage {
    SSGTelephonyDevicePhoneParams26 m_data;
};

struct SSGTelephonyDevicePhoneParams29 {
    int m_0[25];
    int m_100;

    void set100(const int &value) { m_100 = value; }
};

struct SSGTelephonyDevicePhoneRequest29 : public CHBRequestMessage {
    SSGTelephonyDevicePhoneParams29 m_data;
};

struct SSGTelephonyDevicePhoneParams39 {
    int m_0[24];
    int m_96;

    void set96(const int &value) { m_96 = value; }
};

struct SSGTelephonyDevicePhoneRequest39 : public CHBRequestMessage {
    SSGTelephonyDevicePhoneParams39 m_data;
};

class CSGTelephonyDevicePhoneProxy : public CHBRequestProxy {
public:
    int request0(const void *owner);
    int request1(const void *owner);
    void request23();
    int request3(const void *owner, int value);
    void request22();
    int request4(const void *owner);
    int request5(const void *owner);
    int request6(const void *owner);
    int request7(const void *owner);
    int request10(const void *owner, int value);
    void request24();
    int request26(const void *owner, int value);
    int request27(const void *owner);
    int request28(const void *owner);
    int request29(const void *owner, int value);
    int request30(const void *owner);
    int request31(const void *owner);
    int request32(const void *owner);
    int request33(const void *owner);
    int request34(const void *owner);
    int request35(const void *owner);
    int request36(const void *owner);
    int request37(const void *owner);
    int request38(const void *owner);
    int request39(const void *owner, int value);
    int request40(const void *owner);

private:
    CHBRequestMessage *newRequest(int kind);
};

int CSGTelephonyDevicePhoneProxy::request0(const void *owner)
{
    attach(0x80000000, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(0);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSGTelephonyDevicePhoneProxy::request1(const void *owner)
{
    attach(0x80000001, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(1);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

void CSGTelephonyDevicePhoneProxy::request23()
{
    post(newRequest(23));
}

int CSGTelephonyDevicePhoneProxy::request3(const void *owner, int value)
{
    attach(0x80000003, ++m_sequence, owner);
    SSGTelephonyDevicePhoneRequest3 *request = static_cast<SSGTelephonyDevicePhoneRequest3 *>(newRequest(3));
    request->m_data.set8(value);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

void CSGTelephonyDevicePhoneProxy::request22()
{
    post(newRequest(22));
}

int CSGTelephonyDevicePhoneProxy::request4(const void *owner)
{
    attach(0x80000004, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(4);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSGTelephonyDevicePhoneProxy::request5(const void *owner)
{
    attach(0x80000005, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(5);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSGTelephonyDevicePhoneProxy::request6(const void *owner)
{
    attach(0x80000006, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(6);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSGTelephonyDevicePhoneProxy::request7(const void *owner)
{
    attach(0x80000007, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(7);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSGTelephonyDevicePhoneProxy::request10(const void *owner, int value)
{
    attach(0x8000000a, ++m_sequence, owner);
    SSGTelephonyDevicePhoneRequest10 *request = static_cast<SSGTelephonyDevicePhoneRequest10 *>(newRequest(10));
    request->m_data.set20(value);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

void CSGTelephonyDevicePhoneProxy::request24()
{
    post(newRequest(24));
}

int CSGTelephonyDevicePhoneProxy::request26(const void *owner, int value)
{
    attach(0x80000023, ++m_sequence, owner);
    SSGTelephonyDevicePhoneRequest26 *request = static_cast<SSGTelephonyDevicePhoneRequest26 *>(newRequest(26));
    request->m_data.set96(value);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSGTelephonyDevicePhoneProxy::request27(const void *owner)
{
    attach(0x80000024, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(27);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSGTelephonyDevicePhoneProxy::request28(const void *owner)
{
    attach(0x80000025, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(28);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSGTelephonyDevicePhoneProxy::request29(const void *owner, int value)
{
    attach(0x80000026, ++m_sequence, owner);
    SSGTelephonyDevicePhoneRequest29 *request = static_cast<SSGTelephonyDevicePhoneRequest29 *>(newRequest(29));
    request->m_data.set100(value);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSGTelephonyDevicePhoneProxy::request30(const void *owner)
{
    attach(0x80000027, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(30);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSGTelephonyDevicePhoneProxy::request31(const void *owner)
{
    attach(0x80000028, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(31);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSGTelephonyDevicePhoneProxy::request32(const void *owner)
{
    attach(0x80000029, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(32);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSGTelephonyDevicePhoneProxy::request33(const void *owner)
{
    attach(0x8000002a, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(33);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSGTelephonyDevicePhoneProxy::request34(const void *owner)
{
    attach(0x8000002b, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(34);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSGTelephonyDevicePhoneProxy::request35(const void *owner)
{
    attach(0x8000002c, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(35);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSGTelephonyDevicePhoneProxy::request36(const void *owner)
{
    attach(0x8000002d, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(36);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSGTelephonyDevicePhoneProxy::request37(const void *owner)
{
    attach(0x8000002e, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(37);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSGTelephonyDevicePhoneProxy::request38(const void *owner)
{
    attach(0x8000002f, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(38);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSGTelephonyDevicePhoneProxy::request39(const void *owner, int value)
{
    attach(0x80000030, ++m_sequence, owner);
    SSGTelephonyDevicePhoneRequest39 *request = static_cast<SSGTelephonyDevicePhoneRequest39 *>(newRequest(39));
    request->m_data.set96(value);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSGTelephonyDevicePhoneProxy::request40(const void *owner)
{
    attach(0x80000031, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(40);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}
