/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN29CSPHCarSuspensionControlProxy10newRequestEi=0x09165084 _ZN29CSPHCarSuspensionControlProxy8request0ERKi=0x091650d4 _ZN29CSPHCarSuspensionControlProxy8request1ERKi=0x09165108 _ZN29CSPHCarSuspensionControlProxy8request2ERKi=0x0916513c _ZN29CSPHCarSuspensionControlProxy8request3ERKi=0x09165170 _ZN29CSPHCarSuspensionControlProxy8request9ERKi=0x091651a4 _ZN29CSPHCarSuspensionControlProxy9request10ERKi=0x091651d8 _ZN29CSPHCarSuspensionControlProxy9request11ERKi=0x0916520c _ZN29CSPHCarSuspensionControlProxy9request12ERKi=0x09165240 _ZN29CSPHCarSuspensionControlProxy9request13ERKi=0x09165274 _ZN29CSPHCarSuspensionControlProxy9request14ERKi=0x091652a8 _ZN29CSPHCarSuspensionControlProxy8request4ERKi=0x091652dc _ZN29CSPHCarSuspensionControlProxy8request5ERKi=0x09165310 _ZN29CSPHCarSuspensionControlProxy8request6Ei=0x09165344 _ZN29CSPHCarSuspensionControlProxy8request7Ei=0x0916537c _ZN29CSPHCarSuspensionControlProxy8request8Ei=0x091653b4 */
#include "CHBRequestProxy.h"

struct SSPHCarSuspensionControlParams0 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSPHCarSuspensionControlRequest0 : public CHBRequestMessage {
    SSPHCarSuspensionControlParams0 m_data;
};

struct SSPHCarSuspensionControlParams1 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSPHCarSuspensionControlRequest1 : public CHBRequestMessage {
    SSPHCarSuspensionControlParams1 m_data;
};

struct SSPHCarSuspensionControlParams2 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSPHCarSuspensionControlRequest2 : public CHBRequestMessage {
    SSPHCarSuspensionControlParams2 m_data;
};

struct SSPHCarSuspensionControlParams3 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSPHCarSuspensionControlRequest3 : public CHBRequestMessage {
    SSPHCarSuspensionControlParams3 m_data;
};

struct SSPHCarSuspensionControlParams9 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSPHCarSuspensionControlRequest9 : public CHBRequestMessage {
    SSPHCarSuspensionControlParams9 m_data;
};

struct SSPHCarSuspensionControlParams10 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSPHCarSuspensionControlRequest10 : public CHBRequestMessage {
    SSPHCarSuspensionControlParams10 m_data;
};

struct SSPHCarSuspensionControlParams11 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSPHCarSuspensionControlRequest11 : public CHBRequestMessage {
    SSPHCarSuspensionControlParams11 m_data;
};

struct SSPHCarSuspensionControlParams12 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSPHCarSuspensionControlRequest12 : public CHBRequestMessage {
    SSPHCarSuspensionControlParams12 m_data;
};

struct SSPHCarSuspensionControlParams13 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSPHCarSuspensionControlRequest13 : public CHBRequestMessage {
    SSPHCarSuspensionControlParams13 m_data;
};

struct SSPHCarSuspensionControlParams14 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSPHCarSuspensionControlRequest14 : public CHBRequestMessage {
    SSPHCarSuspensionControlParams14 m_data;
};

struct SSPHCarSuspensionControlParams4 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSPHCarSuspensionControlRequest4 : public CHBRequestMessage {
    SSPHCarSuspensionControlParams4 m_data;
};

struct SSPHCarSuspensionControlParams5 {
    int m_0;
    int m_4;

    void set4(const int &value) { m_4 = value; }
};

struct SSPHCarSuspensionControlRequest5 : public CHBRequestMessage {
    SSPHCarSuspensionControlParams5 m_data;
};

struct SSPHCarSuspensionControlParams6 {
    int m_0[2];
    int m_8;

    void set8(const int &value) { m_8 = value; }
};

struct SSPHCarSuspensionControlRequest6 : public CHBRequestMessage {
    SSPHCarSuspensionControlParams6 m_data;
};

struct SSPHCarSuspensionControlParams7 {
    int m_0[2];
    int m_8;

    void set8(const int &value) { m_8 = value; }
};

struct SSPHCarSuspensionControlRequest7 : public CHBRequestMessage {
    SSPHCarSuspensionControlParams7 m_data;
};

struct SSPHCarSuspensionControlParams8 {
    int m_0[2];
    int m_8;

    void set8(const int &value) { m_8 = value; }
};

struct SSPHCarSuspensionControlRequest8 : public CHBRequestMessage {
    SSPHCarSuspensionControlParams8 m_data;
};

class CSPHCarSuspensionControlProxy : public CHBRequestProxy {
public:
    void request0(const int &value);
    void request1(const int &value);
    void request2(const int &value);
    void request3(const int &value);
    void request9(const int &value);
    void request10(const int &value);
    void request11(const int &value);
    void request12(const int &value);
    void request13(const int &value);
    void request14(const int &value);
    void request4(const int &value);
    void request5(const int &value);
    void request6(int value);
    void request7(int value);
    void request8(int value);

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSPHCarSuspensionControlProxy::request0(const int &value)
{
    SSPHCarSuspensionControlRequest0 *request = static_cast<SSPHCarSuspensionControlRequest0 *>(newRequest(0));
    request->m_data.set0(value);
    post(request);
}

void CSPHCarSuspensionControlProxy::request1(const int &value)
{
    SSPHCarSuspensionControlRequest1 *request = static_cast<SSPHCarSuspensionControlRequest1 *>(newRequest(1));
    request->m_data.set0(value);
    post(request);
}

void CSPHCarSuspensionControlProxy::request2(const int &value)
{
    SSPHCarSuspensionControlRequest2 *request = static_cast<SSPHCarSuspensionControlRequest2 *>(newRequest(2));
    request->m_data.set0(value);
    post(request);
}

void CSPHCarSuspensionControlProxy::request3(const int &value)
{
    SSPHCarSuspensionControlRequest3 *request = static_cast<SSPHCarSuspensionControlRequest3 *>(newRequest(3));
    request->m_data.set0(value);
    post(request);
}

void CSPHCarSuspensionControlProxy::request9(const int &value)
{
    SSPHCarSuspensionControlRequest9 *request = static_cast<SSPHCarSuspensionControlRequest9 *>(newRequest(9));
    request->m_data.set0(value);
    post(request);
}

void CSPHCarSuspensionControlProxy::request10(const int &value)
{
    SSPHCarSuspensionControlRequest10 *request = static_cast<SSPHCarSuspensionControlRequest10 *>(newRequest(10));
    request->m_data.set0(value);
    post(request);
}

void CSPHCarSuspensionControlProxy::request11(const int &value)
{
    SSPHCarSuspensionControlRequest11 *request = static_cast<SSPHCarSuspensionControlRequest11 *>(newRequest(11));
    request->m_data.set0(value);
    post(request);
}

void CSPHCarSuspensionControlProxy::request12(const int &value)
{
    SSPHCarSuspensionControlRequest12 *request = static_cast<SSPHCarSuspensionControlRequest12 *>(newRequest(12));
    request->m_data.set0(value);
    post(request);
}

void CSPHCarSuspensionControlProxy::request13(const int &value)
{
    SSPHCarSuspensionControlRequest13 *request = static_cast<SSPHCarSuspensionControlRequest13 *>(newRequest(13));
    request->m_data.set0(value);
    post(request);
}

void CSPHCarSuspensionControlProxy::request14(const int &value)
{
    SSPHCarSuspensionControlRequest14 *request = static_cast<SSPHCarSuspensionControlRequest14 *>(newRequest(14));
    request->m_data.set0(value);
    post(request);
}

void CSPHCarSuspensionControlProxy::request4(const int &value)
{
    SSPHCarSuspensionControlRequest4 *request = static_cast<SSPHCarSuspensionControlRequest4 *>(newRequest(4));
    request->m_data.set0(value);
    post(request);
}

void CSPHCarSuspensionControlProxy::request5(const int &value)
{
    SSPHCarSuspensionControlRequest5 *request = static_cast<SSPHCarSuspensionControlRequest5 *>(newRequest(5));
    request->m_data.set4(value);
    post(request);
}

void CSPHCarSuspensionControlProxy::request6(int value)
{
    SSPHCarSuspensionControlRequest6 *request = static_cast<SSPHCarSuspensionControlRequest6 *>(newRequest(6));
    request->m_data.set8(value);
    post(request);
}

void CSPHCarSuspensionControlProxy::request7(int value)
{
    SSPHCarSuspensionControlRequest7 *request = static_cast<SSPHCarSuspensionControlRequest7 *>(newRequest(7));
    request->m_data.set8(value);
    post(request);
}

void CSPHCarSuspensionControlProxy::request8(int value)
{
    SSPHCarSuspensionControlRequest8 *request = static_cast<SSPHCarSuspensionControlRequest8 *>(newRequest(8));
    request->m_data.set8(value);
    post(request);
}
