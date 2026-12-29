/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17SPDeviceArgument1aSERKS_=0x08732c08 _ZN13CPDeviceProxy10newRequestEi=0x087319a4 _ZN13CPDeviceProxy9request24EPKv=0x08731a6c _ZN13CPDeviceProxy9request10EPKv=0x08731ab4 _ZN13CPDeviceProxy9request11EPKv=0x08731afc _ZN13CPDeviceProxy8request4EPKvi=0x08731c14 _ZN13CPDeviceProxy8request5EPKv=0x08731cd8 _ZN13CPDeviceProxy8request6EPKv=0x08731d20 _ZN13CPDeviceProxy8request8ERK9CHBString=0x08731dc0 _ZN13CPDeviceProxy9request13EPKv=0x08731f34 _ZN13CPDeviceProxy9request21EPKv=0x08732050 _ZN13CPDeviceProxy9request22EPKv=0x08732098 _ZN13CPDeviceProxy9request23ERK9CHBString=0x087320e0 _ZN13CPDeviceProxy9request17ERK17SPDeviceArgument1=0x08732c48 _ZN9CHBStringaSERKS_=0x080641d0 */
#include "CHBString.h"
#include "CHBRequestProxy.h"

class SPDeviceArgument1 {
public:
    SPDeviceArgument1 &operator=(const SPDeviceArgument1 &other);

private:
    int m_0;
};

struct SPDeviceParams4 {
    int m_0[5];
    int m_20;

    void set20(const int &value) { m_20 = value; }
};

struct SPDeviceRequest4 : public CHBRequestMessage {
    SPDeviceParams4 m_data;
};

struct SPDeviceParams8 {
    int m_0[9];
    CHBString m_36;

    void set36(const CHBString &value) { m_36 = value; }
};

struct SPDeviceRequest8 : public CHBRequestMessage {
    SPDeviceParams8 m_data;
};

struct SPDeviceParams23 {
    int m_0[32];
    CHBString m_128;

    void set128(const CHBString &value) { m_128 = value; }
};

struct SPDeviceRequest23 : public CHBRequestMessage {
    SPDeviceParams23 m_data;
};

struct SPDeviceParams17 {
    int m_0[16];
    SPDeviceArgument1 m_64;

    void set64(const SPDeviceArgument1 &value) { m_64 = value; }
};

struct SPDeviceRequest17 : public CHBRequestMessage {
    SPDeviceParams17 m_data;
};

class CPDeviceProxy : public CHBRequestProxy {
public:
    int request24(const void *owner);
    int request10(const void *owner);
    int request11(const void *owner);
    int request4(const void *owner, int value);
    int request5(const void *owner);
    int request6(const void *owner);
    void request8(const CHBString &value);
    int request13(const void *owner);
    int request21(const void *owner);
    int request22(const void *owner);
    void request23(const CHBString &value);
    void request17(const SPDeviceArgument1 &value);

private:
    CHBRequestMessage *newRequest(int kind);
};

int CPDeviceProxy::request24(const void *owner)
{
    attach(0x80000013, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(24);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CPDeviceProxy::request10(const void *owner)
{
    attach(0x80000007, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(10);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CPDeviceProxy::request11(const void *owner)
{
    attach(0x80000008, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(11);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CPDeviceProxy::request4(const void *owner, int value)
{
    attach(0x80000004, ++m_sequence, owner);
    SPDeviceRequest4 *request = static_cast<SPDeviceRequest4 *>(newRequest(4));
    request->m_data.set20(value);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CPDeviceProxy::request5(const void *owner)
{
    attach(0x80000003, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(5);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CPDeviceProxy::request6(const void *owner)
{
    attach(0x80000002, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(6);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

void CPDeviceProxy::request8(const CHBString &value)
{
    SPDeviceRequest8 *request = static_cast<SPDeviceRequest8 *>(newRequest(8));
    request->m_data.set36(value);
    post(request);
}

int CPDeviceProxy::request13(const void *owner)
{
    attach(0x8000000a, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(13);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CPDeviceProxy::request21(const void *owner)
{
    attach(0x80000011, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(21);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CPDeviceProxy::request22(const void *owner)
{
    attach(0x80000012, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(22);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

void CPDeviceProxy::request23(const CHBString &value)
{
    SPDeviceRequest23 *request = static_cast<SPDeviceRequest23 *>(newRequest(23));
    request->m_data.set128(value);
    post(request);
}

void CPDeviceProxy::request17(const SPDeviceArgument1 &value)
{
    SPDeviceRequest17 *request = static_cast<SPDeviceRequest17 *>(newRequest(17));
    request->m_data.set64(value);
    post(request);
}
