/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CSPHCarLightProxy10newRequestEi=0x0915b2d0 _ZN17CSPHCarLightProxy9request11Ei=0x0915b320 _ZN17CSPHCarLightProxy8request1Ei=0x0915b354 _ZN17CSPHCarLightProxy8request2Ei=0x0915b3c0 _ZN17CSPHCarLightProxy8request3Ei=0x0915b3f4 _ZN17CSPHCarLightProxy8request4Ei=0x0915b428 _ZN17CSPHCarLightProxy9request12Ei=0x0915b494 _ZN17CSPHCarLightProxy8request5Ei=0x0915b4cc _ZN17CSPHCarLightProxy8request6Ei=0x0915b504 _ZN17CSPHCarLightProxy8request7Ei=0x0915b53c _ZN17CSPHCarLightProxy8request8Ei=0x0915b574 _ZN17CSPHCarLightProxy8request9Ei=0x0915b5ac _ZN17CSPHCarLightProxy9request10Ei=0x0915b5e4 */
#include "CHBRequestProxy.h"

struct SSPHCarLightParams11 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSPHCarLightRequest11 : public CHBRequestMessage {
    SSPHCarLightParams11 m_data;
};

struct SSPHCarLightParams1 {
    int m_0;
    int m_4;

    void set4(const int &value) { m_4 = value; }
};

struct SSPHCarLightRequest1 : public CHBRequestMessage {
    SSPHCarLightParams1 m_data;
};

struct SSPHCarLightParams2 {
    int m_0;
    int m_4;

    void set4(const int &value) { m_4 = value; }
};

struct SSPHCarLightRequest2 : public CHBRequestMessage {
    SSPHCarLightParams2 m_data;
};

struct SSPHCarLightParams3 {
    int m_0;
    int m_4;

    void set4(const int &value) { m_4 = value; }
};

struct SSPHCarLightRequest3 : public CHBRequestMessage {
    SSPHCarLightParams3 m_data;
};

struct SSPHCarLightParams4 {
    int m_0;
    int m_4;

    void set4(const int &value) { m_4 = value; }
};

struct SSPHCarLightRequest4 : public CHBRequestMessage {
    SSPHCarLightParams4 m_data;
};

struct SSPHCarLightParams12 {
    int m_0[4];
    int m_16;

    void set16(const int &value) { m_16 = value; }
};

struct SSPHCarLightRequest12 : public CHBRequestMessage {
    SSPHCarLightParams12 m_data;
};

struct SSPHCarLightParams5 {
    int m_0[4];
    int m_16;

    void set16(const int &value) { m_16 = value; }
};

struct SSPHCarLightRequest5 : public CHBRequestMessage {
    SSPHCarLightParams5 m_data;
};

struct SSPHCarLightParams6 {
    int m_0[4];
    int m_16;

    void set16(const int &value) { m_16 = value; }
};

struct SSPHCarLightRequest6 : public CHBRequestMessage {
    SSPHCarLightParams6 m_data;
};

struct SSPHCarLightParams7 {
    int m_0[4];
    int m_16;

    void set16(const int &value) { m_16 = value; }
};

struct SSPHCarLightRequest7 : public CHBRequestMessage {
    SSPHCarLightParams7 m_data;
};

struct SSPHCarLightParams8 {
    int m_0[4];
    int m_16;

    void set16(const int &value) { m_16 = value; }
};

struct SSPHCarLightRequest8 : public CHBRequestMessage {
    SSPHCarLightParams8 m_data;
};

struct SSPHCarLightParams9 {
    int m_0[4];
    int m_16;

    void set16(const int &value) { m_16 = value; }
};

struct SSPHCarLightRequest9 : public CHBRequestMessage {
    SSPHCarLightParams9 m_data;
};

struct SSPHCarLightParams10 {
    int m_0[4];
    int m_16;

    void set16(const int &value) { m_16 = value; }
};

struct SSPHCarLightRequest10 : public CHBRequestMessage {
    SSPHCarLightParams10 m_data;
};

class CSPHCarLightProxy : public CHBRequestProxy {
public:
    void request11(int value);
    void request1(int value);
    void request2(int value);
    void request3(int value);
    void request4(int value);
    void request12(int value);
    void request5(int value);
    void request6(int value);
    void request7(int value);
    void request8(int value);
    void request9(int value);
    void request10(int value);

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSPHCarLightProxy::request11(int value)
{
    SSPHCarLightRequest11 *request = static_cast<SSPHCarLightRequest11 *>(newRequest(11));
    request->m_data.set0(value);
    post(request);
}

void CSPHCarLightProxy::request1(int value)
{
    SSPHCarLightRequest1 *request = static_cast<SSPHCarLightRequest1 *>(newRequest(1));
    request->m_data.set4(value);
    post(request);
}

void CSPHCarLightProxy::request2(int value)
{
    SSPHCarLightRequest2 *request = static_cast<SSPHCarLightRequest2 *>(newRequest(2));
    request->m_data.set4(value);
    post(request);
}

void CSPHCarLightProxy::request3(int value)
{
    SSPHCarLightRequest3 *request = static_cast<SSPHCarLightRequest3 *>(newRequest(3));
    request->m_data.set4(value);
    post(request);
}

void CSPHCarLightProxy::request4(int value)
{
    SSPHCarLightRequest4 *request = static_cast<SSPHCarLightRequest4 *>(newRequest(4));
    request->m_data.set4(value);
    post(request);
}

void CSPHCarLightProxy::request12(int value)
{
    SSPHCarLightRequest12 *request = static_cast<SSPHCarLightRequest12 *>(newRequest(12));
    request->m_data.set16(value);
    post(request);
}

void CSPHCarLightProxy::request5(int value)
{
    SSPHCarLightRequest5 *request = static_cast<SSPHCarLightRequest5 *>(newRequest(5));
    request->m_data.set16(value);
    post(request);
}

void CSPHCarLightProxy::request6(int value)
{
    SSPHCarLightRequest6 *request = static_cast<SSPHCarLightRequest6 *>(newRequest(6));
    request->m_data.set16(value);
    post(request);
}

void CSPHCarLightProxy::request7(int value)
{
    SSPHCarLightRequest7 *request = static_cast<SSPHCarLightRequest7 *>(newRequest(7));
    request->m_data.set16(value);
    post(request);
}

void CSPHCarLightProxy::request8(int value)
{
    SSPHCarLightRequest8 *request = static_cast<SSPHCarLightRequest8 *>(newRequest(8));
    request->m_data.set16(value);
    post(request);
}

void CSPHCarLightProxy::request9(int value)
{
    SSPHCarLightRequest9 *request = static_cast<SSPHCarLightRequest9 *>(newRequest(9));
    request->m_data.set16(value);
    post(request);
}

void CSPHCarLightProxy::request10(int value)
{
    SSPHCarLightRequest10 *request = static_cast<SSPHCarLightRequest10 *>(newRequest(10));
    request->m_data.set16(value);
    post(request);
}
