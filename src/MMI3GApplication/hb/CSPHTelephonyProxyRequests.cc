/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN22SSPHTelephonyArgument1aSERKS_=0x08732c08 _ZN18CSPHTelephonyProxy10newRequestEi=0x087319a4 _ZN18CSPHTelephonyProxy9request24EPKv=0x08731a6c _ZN18CSPHTelephonyProxy9request10EPKv=0x08731ab4 _ZN18CSPHTelephonyProxy9request11EPKv=0x08731afc _ZN18CSPHTelephonyProxy8request4EPKvi=0x08731c14 _ZN18CSPHTelephonyProxy8request5EPKv=0x08731cd8 _ZN18CSPHTelephonyProxy8request6EPKv=0x08731d20 _ZN18CSPHTelephonyProxy8request8ERK9CHBString=0x08731dc0 _ZN18CSPHTelephonyProxy9request13EPKv=0x08731f34 _ZN18CSPHTelephonyProxy9request21EPKv=0x08732050 _ZN18CSPHTelephonyProxy9request22EPKv=0x08732098 _ZN18CSPHTelephonyProxy9request23ERK9CHBString=0x087320e0 _ZN18CSPHTelephonyProxy9request17ERK22SSPHTelephonyArgument1=0x08732c48 _ZN9CHBStringaSERKS_=0x080641d0 */
#include "CHBString.h"
#include "CHBRequestProxy.h"

class SSPHTelephonyArgument1 {
public:
    SSPHTelephonyArgument1 &operator=(const SSPHTelephonyArgument1 &other);

private:
    int m_0;
};

struct SSPHTelephonyParams4 {
    int m_0[5];
    int m_20;

    void set20(const int &value) { m_20 = value; }
};

struct SSPHTelephonyRequest4 : public CHBRequestMessage {
    SSPHTelephonyParams4 m_data;
};

struct SSPHTelephonyParams8 {
    int m_0[9];
    CHBString m_36;

    void set36(const CHBString &value) { m_36 = value; }
};

struct SSPHTelephonyRequest8 : public CHBRequestMessage {
    SSPHTelephonyParams8 m_data;
};

struct SSPHTelephonyParams23 {
    int m_0[32];
    CHBString m_128;

    void set128(const CHBString &value) { m_128 = value; }
};

struct SSPHTelephonyRequest23 : public CHBRequestMessage {
    SSPHTelephonyParams23 m_data;
};

struct SSPHTelephonyParams17 {
    int m_0[16];
    SSPHTelephonyArgument1 m_64;

    void set64(const SSPHTelephonyArgument1 &value) { m_64 = value; }
};

struct SSPHTelephonyRequest17 : public CHBRequestMessage {
    SSPHTelephonyParams17 m_data;
};

class CSPHTelephonyProxy : public CHBRequestProxy {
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
    void request17(const SSPHTelephonyArgument1 &value);

private:
    CHBRequestMessage *newRequest(int kind);
};

int CSPHTelephonyProxy::request24(const void *owner)
{
    attach(0x80000013, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(24);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPHTelephonyProxy::request10(const void *owner)
{
    attach(0x80000007, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(10);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPHTelephonyProxy::request11(const void *owner)
{
    attach(0x80000008, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(11);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPHTelephonyProxy::request4(const void *owner, int value)
{
    attach(0x80000004, ++m_sequence, owner);
    SSPHTelephonyRequest4 *request = static_cast<SSPHTelephonyRequest4 *>(newRequest(4));
    request->m_data.set20(value);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPHTelephonyProxy::request5(const void *owner)
{
    attach(0x80000003, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(5);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPHTelephonyProxy::request6(const void *owner)
{
    attach(0x80000002, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(6);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

void CSPHTelephonyProxy::request8(const CHBString &value)
{
    SSPHTelephonyRequest8 *request = static_cast<SSPHTelephonyRequest8 *>(newRequest(8));
    request->m_data.set36(value);
    post(request);
}

int CSPHTelephonyProxy::request13(const void *owner)
{
    attach(0x8000000a, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(13);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPHTelephonyProxy::request21(const void *owner)
{
    attach(0x80000011, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(21);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPHTelephonyProxy::request22(const void *owner)
{
    attach(0x80000012, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(22);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

void CSPHTelephonyProxy::request23(const CHBString &value)
{
    SSPHTelephonyRequest23 *request = static_cast<SSPHTelephonyRequest23 *>(newRequest(23));
    request->m_data.set128(value);
    post(request);
}

void CSPHTelephonyProxy::request17(const SSPHTelephonyArgument1 &value)
{
    SSPHTelephonyRequest17 *request = static_cast<SSPHTelephonyRequest17 *>(newRequest(17));
    request->m_data.set64(value);
    post(request);
}
