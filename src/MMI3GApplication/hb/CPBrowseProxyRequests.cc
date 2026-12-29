/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CPBrowseProxy10newRequestEi=0x0872bb9c _ZN13CPBrowseProxy9request24Ei=0x0872bbf0 _ZN13CPBrowseProxy8request0Ei=0x0872bc24 _ZN13CPBrowseProxy8request1EPKv=0x0872bc58 _ZN13CPBrowseProxy9request10ERK9CHBString=0x0872bd04 _ZN13CPBrowseProxy8request3EPKvi=0x0872bda0 _ZN13CPBrowseProxy8request4Ev=0x0872bdf4 _ZN13CPBrowseProxy9request17Ei=0x0872be1c _ZN13CPBrowseProxy8request7EPKv=0x0872beac _ZN13CPBrowseProxy9request15EPKv=0x0872bef4 _ZN13CPBrowseProxy8request8Ev=0x0872bf3c _ZN13CPBrowseProxy9request22Ev=0x0872bf64 _ZN13CPBrowseProxy8request9Ev=0x0872bf8c _ZN13CPBrowseProxy9request20Ev=0x0872bfb4 _ZN13CPBrowseProxy9request11ERK9CHBString=0x0872bfdc _ZN13CPBrowseProxy9request12ERK9CHBString=0x0872c020 _ZN13CPBrowseProxy9request13ERK9CHBString=0x0872c064 _ZN13CPBrowseProxy9request14ERK9CHBString=0x0872c0a8 _ZN13CPBrowseProxy9request19ERK9CHBString=0x0872c0ec _ZN13CPBrowseProxy9request18Ev=0x0872c130 _ZN13CPBrowseProxy9request25EPKv=0x0872c158 _ZN13CPBrowseProxy9request27EPKvi=0x0872c1a0 _ZN13CPBrowseProxy9request16EPKv=0x0872c1f4 _ZN13CPBrowseProxy9request28EPKv=0x0872c23c _ZN13CPBrowseProxy9request29EPKv=0x0872c284 _ZN13CPBrowseProxy9request30EPKv=0x0872c2cc _ZN9CHBStringaSERKS_=0x080641d0 */
#include "CHBString.h"
#include "CHBRequestProxy.h"

struct SPBrowseParams24 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SPBrowseRequest24 : public CHBRequestMessage {
    SPBrowseParams24 m_data;
};

struct SPBrowseParams0 {
    int m_0;
    int m_4;

    void set4(const int &value) { m_4 = value; }
};

struct SPBrowseRequest0 : public CHBRequestMessage {
    SPBrowseParams0 m_data;
};

struct SPBrowseParams10 {
    int m_0[3];
    CHBString m_12;

    void set12(const CHBString &value) { m_12 = value; }
};

struct SPBrowseRequest10 : public CHBRequestMessage {
    SPBrowseParams10 m_data;
};

struct SPBrowseParams3 {
    int m_0[5];
    int m_20;

    void set20(const int &value) { m_20 = value; }
};

struct SPBrowseRequest3 : public CHBRequestMessage {
    SPBrowseParams3 m_data;
};

struct SPBrowseParams17 {
    int m_0[6];
    int m_24;

    void set24(const int &value) { m_24 = value; }
};

struct SPBrowseRequest17 : public CHBRequestMessage {
    SPBrowseParams17 m_data;
};

struct SPBrowseParams11 {
    int m_0[8];
    CHBString m_32;

    void set32(const CHBString &value) { m_32 = value; }
};

struct SPBrowseRequest11 : public CHBRequestMessage {
    SPBrowseParams11 m_data;
};

struct SPBrowseParams12 {
    int m_0[3];
    CHBString m_12;

    void set12(const CHBString &value) { m_12 = value; }
};

struct SPBrowseRequest12 : public CHBRequestMessage {
    SPBrowseParams12 m_data;
};

struct SPBrowseParams13 {
    int m_0[9];
    CHBString m_36;

    void set36(const CHBString &value) { m_36 = value; }
};

struct SPBrowseRequest13 : public CHBRequestMessage {
    SPBrowseParams13 m_data;
};

struct SPBrowseParams14 {
    int m_0[10];
    CHBString m_40;

    void set40(const CHBString &value) { m_40 = value; }
};

struct SPBrowseRequest14 : public CHBRequestMessage {
    SPBrowseParams14 m_data;
};

struct SPBrowseParams19 {
    int m_0[3];
    CHBString m_12;

    void set12(const CHBString &value) { m_12 = value; }
};

struct SPBrowseRequest19 : public CHBRequestMessage {
    SPBrowseParams19 m_data;
};

struct SPBrowseParams27 {
    int m_0[24];
    int m_96;

    void set96(const int &value) { m_96 = value; }
};

struct SPBrowseRequest27 : public CHBRequestMessage {
    SPBrowseParams27 m_data;
};

class CPBrowseProxy : public CHBRequestProxy {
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

void CPBrowseProxy::request24(int value)
{
    SPBrowseRequest24 *request = static_cast<SPBrowseRequest24 *>(newRequest(24));
    request->m_data.set0(value);
    post(request);
}

void CPBrowseProxy::request0(int value)
{
    SPBrowseRequest0 *request = static_cast<SPBrowseRequest0 *>(newRequest(0));
    request->m_data.set4(value);
    post(request);
}

int CPBrowseProxy::request1(const void *owner)
{
    attach(0x80000000, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(1);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

void CPBrowseProxy::request10(const CHBString &value)
{
    SPBrowseRequest10 *request = static_cast<SPBrowseRequest10 *>(newRequest(10));
    request->m_data.set12(value);
    post(request);
}

int CPBrowseProxy::request3(const void *owner, int value)
{
    attach(0x80000002, ++m_sequence, owner);
    SPBrowseRequest3 *request = static_cast<SPBrowseRequest3 *>(newRequest(3));
    request->m_data.set20(value);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

void CPBrowseProxy::request4()
{
    post(newRequest(4));
}

void CPBrowseProxy::request17(int value)
{
    SPBrowseRequest17 *request = static_cast<SPBrowseRequest17 *>(newRequest(17));
    request->m_data.set24(value);
    post(request);
}

int CPBrowseProxy::request7(const void *owner)
{
    attach(0x80000004, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(7);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CPBrowseProxy::request15(const void *owner)
{
    attach(0x80000007, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(15);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

void CPBrowseProxy::request8()
{
    post(newRequest(8));
}

void CPBrowseProxy::request22()
{
    post(newRequest(22));
}

void CPBrowseProxy::request9()
{
    post(newRequest(9));
}

void CPBrowseProxy::request20()
{
    post(newRequest(20));
}

void CPBrowseProxy::request11(const CHBString &value)
{
    SPBrowseRequest11 *request = static_cast<SPBrowseRequest11 *>(newRequest(11));
    request->m_data.set32(value);
    post(request);
}

void CPBrowseProxy::request12(const CHBString &value)
{
    SPBrowseRequest12 *request = static_cast<SPBrowseRequest12 *>(newRequest(12));
    request->m_data.set12(value);
    post(request);
}

void CPBrowseProxy::request13(const CHBString &value)
{
    SPBrowseRequest13 *request = static_cast<SPBrowseRequest13 *>(newRequest(13));
    request->m_data.set36(value);
    post(request);
}

void CPBrowseProxy::request14(const CHBString &value)
{
    SPBrowseRequest14 *request = static_cast<SPBrowseRequest14 *>(newRequest(14));
    request->m_data.set40(value);
    post(request);
}

void CPBrowseProxy::request19(const CHBString &value)
{
    SPBrowseRequest19 *request = static_cast<SPBrowseRequest19 *>(newRequest(19));
    request->m_data.set12(value);
    post(request);
}

void CPBrowseProxy::request18()
{
    post(newRequest(18));
}

int CPBrowseProxy::request25(const void *owner)
{
    attach(0x8000000c, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(25);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CPBrowseProxy::request27(const void *owner, int value)
{
    attach(0x8000000e, ++m_sequence, owner);
    SPBrowseRequest27 *request = static_cast<SPBrowseRequest27 *>(newRequest(27));
    request->m_data.set96(value);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CPBrowseProxy::request16(const void *owner)
{
    attach(0x80000008, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(16);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CPBrowseProxy::request28(const void *owner)
{
    attach(0x8000000f, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(28);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CPBrowseProxy::request29(const void *owner)
{
    attach(0x80000010, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(29);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CPBrowseProxy::request30(const void *owner)
{
    attach(0x80000011, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(30);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}
