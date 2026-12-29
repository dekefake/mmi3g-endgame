/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN22CSPHSwdlSelectionProxy10newRequestEi=0x0872bb9c _ZN22CSPHSwdlSelectionProxy9request24Ei=0x0872bbf0 _ZN22CSPHSwdlSelectionProxy8request0Ei=0x0872bc24 _ZN22CSPHSwdlSelectionProxy8request1EPKv=0x0872bc58 _ZN22CSPHSwdlSelectionProxy9request10ERK9CHBString=0x0872bd04 _ZN22CSPHSwdlSelectionProxy8request3EPKvi=0x0872bda0 _ZN22CSPHSwdlSelectionProxy8request4Ev=0x0872bdf4 _ZN22CSPHSwdlSelectionProxy9request17Ei=0x0872be1c _ZN22CSPHSwdlSelectionProxy8request7EPKv=0x0872beac _ZN22CSPHSwdlSelectionProxy9request15EPKv=0x0872bef4 _ZN22CSPHSwdlSelectionProxy8request8Ev=0x0872bf3c _ZN22CSPHSwdlSelectionProxy9request22Ev=0x0872bf64 _ZN22CSPHSwdlSelectionProxy8request9Ev=0x0872bf8c _ZN22CSPHSwdlSelectionProxy9request20Ev=0x0872bfb4 _ZN22CSPHSwdlSelectionProxy9request11ERK9CHBString=0x0872bfdc _ZN22CSPHSwdlSelectionProxy9request12ERK9CHBString=0x0872c020 _ZN22CSPHSwdlSelectionProxy9request13ERK9CHBString=0x0872c064 _ZN22CSPHSwdlSelectionProxy9request14ERK9CHBString=0x0872c0a8 _ZN22CSPHSwdlSelectionProxy9request19ERK9CHBString=0x0872c0ec _ZN22CSPHSwdlSelectionProxy9request18Ev=0x0872c130 _ZN22CSPHSwdlSelectionProxy9request25EPKv=0x0872c158 _ZN22CSPHSwdlSelectionProxy9request27EPKvi=0x0872c1a0 _ZN22CSPHSwdlSelectionProxy9request16EPKv=0x0872c1f4 _ZN22CSPHSwdlSelectionProxy9request28EPKv=0x0872c23c _ZN22CSPHSwdlSelectionProxy9request29EPKv=0x0872c284 _ZN22CSPHSwdlSelectionProxy9request30EPKv=0x0872c2cc _ZN9CHBStringaSERKS_=0x080641d0 */
#include "CHBString.h"
#include "CHBRequestProxy.h"

struct SSPHSwdlSelectionParams24 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSPHSwdlSelectionRequest24 : public CHBRequestMessage {
    SSPHSwdlSelectionParams24 m_data;
};

struct SSPHSwdlSelectionParams0 {
    int m_0;
    int m_4;

    void set4(const int &value) { m_4 = value; }
};

struct SSPHSwdlSelectionRequest0 : public CHBRequestMessage {
    SSPHSwdlSelectionParams0 m_data;
};

struct SSPHSwdlSelectionParams10 {
    int m_0[3];
    CHBString m_12;

    void set12(const CHBString &value) { m_12 = value; }
};

struct SSPHSwdlSelectionRequest10 : public CHBRequestMessage {
    SSPHSwdlSelectionParams10 m_data;
};

struct SSPHSwdlSelectionParams3 {
    int m_0[5];
    int m_20;

    void set20(const int &value) { m_20 = value; }
};

struct SSPHSwdlSelectionRequest3 : public CHBRequestMessage {
    SSPHSwdlSelectionParams3 m_data;
};

struct SSPHSwdlSelectionParams17 {
    int m_0[6];
    int m_24;

    void set24(const int &value) { m_24 = value; }
};

struct SSPHSwdlSelectionRequest17 : public CHBRequestMessage {
    SSPHSwdlSelectionParams17 m_data;
};

struct SSPHSwdlSelectionParams11 {
    int m_0[8];
    CHBString m_32;

    void set32(const CHBString &value) { m_32 = value; }
};

struct SSPHSwdlSelectionRequest11 : public CHBRequestMessage {
    SSPHSwdlSelectionParams11 m_data;
};

struct SSPHSwdlSelectionParams12 {
    int m_0[3];
    CHBString m_12;

    void set12(const CHBString &value) { m_12 = value; }
};

struct SSPHSwdlSelectionRequest12 : public CHBRequestMessage {
    SSPHSwdlSelectionParams12 m_data;
};

struct SSPHSwdlSelectionParams13 {
    int m_0[9];
    CHBString m_36;

    void set36(const CHBString &value) { m_36 = value; }
};

struct SSPHSwdlSelectionRequest13 : public CHBRequestMessage {
    SSPHSwdlSelectionParams13 m_data;
};

struct SSPHSwdlSelectionParams14 {
    int m_0[10];
    CHBString m_40;

    void set40(const CHBString &value) { m_40 = value; }
};

struct SSPHSwdlSelectionRequest14 : public CHBRequestMessage {
    SSPHSwdlSelectionParams14 m_data;
};

struct SSPHSwdlSelectionParams19 {
    int m_0[3];
    CHBString m_12;

    void set12(const CHBString &value) { m_12 = value; }
};

struct SSPHSwdlSelectionRequest19 : public CHBRequestMessage {
    SSPHSwdlSelectionParams19 m_data;
};

struct SSPHSwdlSelectionParams27 {
    int m_0[24];
    int m_96;

    void set96(const int &value) { m_96 = value; }
};

struct SSPHSwdlSelectionRequest27 : public CHBRequestMessage {
    SSPHSwdlSelectionParams27 m_data;
};

class CSPHSwdlSelectionProxy : public CHBRequestProxy {
public:
    void request24(int value);
    void request0(int value);
    int request1(const void *owner);
    void request10(const CHBString &value);
    int request3(const void *owner, int value);
    void request4();
    void request17(int value);
    int request7(const void *owner);
    int request15(const void *owner);
    void request8();
    void request22();
    void request9();
    void request20();
    void request11(const CHBString &value);
    void request12(const CHBString &value);
    void request13(const CHBString &value);
    void request14(const CHBString &value);
    void request19(const CHBString &value);
    void request18();
    int request25(const void *owner);
    int request27(const void *owner, int value);
    int request16(const void *owner);
    int request28(const void *owner);
    int request29(const void *owner);
    int request30(const void *owner);

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSPHSwdlSelectionProxy::request24(int value)
{
    SSPHSwdlSelectionRequest24 *request = static_cast<SSPHSwdlSelectionRequest24 *>(newRequest(24));
    request->m_data.set0(value);
    post(request);
}

void CSPHSwdlSelectionProxy::request0(int value)
{
    SSPHSwdlSelectionRequest0 *request = static_cast<SSPHSwdlSelectionRequest0 *>(newRequest(0));
    request->m_data.set4(value);
    post(request);
}

int CSPHSwdlSelectionProxy::request1(const void *owner)
{
    attach(0x80000000, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(1);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

void CSPHSwdlSelectionProxy::request10(const CHBString &value)
{
    SSPHSwdlSelectionRequest10 *request = static_cast<SSPHSwdlSelectionRequest10 *>(newRequest(10));
    request->m_data.set12(value);
    post(request);
}

int CSPHSwdlSelectionProxy::request3(const void *owner, int value)
{
    attach(0x80000002, ++m_sequence, owner);
    SSPHSwdlSelectionRequest3 *request = static_cast<SSPHSwdlSelectionRequest3 *>(newRequest(3));
    request->m_data.set20(value);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

void CSPHSwdlSelectionProxy::request4()
{
    post(newRequest(4));
}

void CSPHSwdlSelectionProxy::request17(int value)
{
    SSPHSwdlSelectionRequest17 *request = static_cast<SSPHSwdlSelectionRequest17 *>(newRequest(17));
    request->m_data.set24(value);
    post(request);
}

int CSPHSwdlSelectionProxy::request7(const void *owner)
{
    attach(0x80000004, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(7);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPHSwdlSelectionProxy::request15(const void *owner)
{
    attach(0x80000007, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(15);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

void CSPHSwdlSelectionProxy::request8()
{
    post(newRequest(8));
}

void CSPHSwdlSelectionProxy::request22()
{
    post(newRequest(22));
}

void CSPHSwdlSelectionProxy::request9()
{
    post(newRequest(9));
}

void CSPHSwdlSelectionProxy::request20()
{
    post(newRequest(20));
}

void CSPHSwdlSelectionProxy::request11(const CHBString &value)
{
    SSPHSwdlSelectionRequest11 *request = static_cast<SSPHSwdlSelectionRequest11 *>(newRequest(11));
    request->m_data.set32(value);
    post(request);
}

void CSPHSwdlSelectionProxy::request12(const CHBString &value)
{
    SSPHSwdlSelectionRequest12 *request = static_cast<SSPHSwdlSelectionRequest12 *>(newRequest(12));
    request->m_data.set12(value);
    post(request);
}

void CSPHSwdlSelectionProxy::request13(const CHBString &value)
{
    SSPHSwdlSelectionRequest13 *request = static_cast<SSPHSwdlSelectionRequest13 *>(newRequest(13));
    request->m_data.set36(value);
    post(request);
}

void CSPHSwdlSelectionProxy::request14(const CHBString &value)
{
    SSPHSwdlSelectionRequest14 *request = static_cast<SSPHSwdlSelectionRequest14 *>(newRequest(14));
    request->m_data.set40(value);
    post(request);
}

void CSPHSwdlSelectionProxy::request19(const CHBString &value)
{
    SSPHSwdlSelectionRequest19 *request = static_cast<SSPHSwdlSelectionRequest19 *>(newRequest(19));
    request->m_data.set12(value);
    post(request);
}

void CSPHSwdlSelectionProxy::request18()
{
    post(newRequest(18));
}

int CSPHSwdlSelectionProxy::request25(const void *owner)
{
    attach(0x8000000c, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(25);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPHSwdlSelectionProxy::request27(const void *owner, int value)
{
    attach(0x8000000e, ++m_sequence, owner);
    SSPHSwdlSelectionRequest27 *request = static_cast<SSPHSwdlSelectionRequest27 *>(newRequest(27));
    request->m_data.set96(value);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPHSwdlSelectionProxy::request16(const void *owner)
{
    attach(0x80000008, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(16);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPHSwdlSelectionProxy::request28(const void *owner)
{
    attach(0x8000000f, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(28);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPHSwdlSelectionProxy::request29(const void *owner)
{
    attach(0x80000010, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(29);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPHSwdlSelectionProxy::request30(const void *owner)
{
    attach(0x80000011, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(30);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}
