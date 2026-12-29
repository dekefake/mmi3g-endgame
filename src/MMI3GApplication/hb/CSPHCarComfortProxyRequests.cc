/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN23SSPHCarComfortArgument1aSERKS_=0x0914b750 _ZN23SSPHCarComfortArgument2aSERKS_=0x0914b7e4 _ZN19CSPHCarComfortProxy10newRequestEi=0x0914ead0 _ZN19CSPHCarComfortProxy8request0ERKi=0x0914eb20 _ZN19CSPHCarComfortProxy8request1Ei=0x0914eb54 _ZN19CSPHCarComfortProxy8request2Ei=0x0914eb88 _ZN19CSPHCarComfortProxy8request3Ei=0x0914ebbc _ZN19CSPHCarComfortProxy8request6Ei=0x0914ec60 _ZN19CSPHCarComfortProxy8request7Ei=0x0914ec98 _ZN19CSPHCarComfortProxy8request8Ei=0x0914ecd0 _ZN19CSPHCarComfortProxy8request9Ev=0x0914ed08 _ZN19CSPHCarComfortProxy9request10Ev=0x0914ed30 _ZN19CSPHCarComfortProxy9request11Ei=0x0914ed58 _ZN19CSPHCarComfortProxy9request12Ei=0x0914ed8c _ZN19CSPHCarComfortProxy9request13Ei=0x0914edc0 _ZN19CSPHCarComfortProxy9request14Ei=0x0914edf4 _ZN19CSPHCarComfortProxy9request15ERK23SSPHCarComfortArgument1=0x0914ee28 _ZN19CSPHCarComfortProxy9request16Ei=0x0914ee6c _ZN19CSPHCarComfortProxy9request17Ei=0x0914eea0 _ZN19CSPHCarComfortProxy9request18ERK23SSPHCarComfortArgument2=0x0914eed4 _ZN19CSPHCarComfortProxy9request19Ei=0x0914ef18 _ZN19CSPHCarComfortProxy9request20Ei=0x0914ef50 _ZN19CSPHCarComfortProxy9request21Ei=0x0914ef88 _ZN19CSPHCarComfortProxy9request22Ei=0x0914efc0 _ZN19CSPHCarComfortProxy9request23Ei=0x0914eff8 */
#include "CHBRequestProxy.h"

class SSPHCarComfortArgument1 {
public:
    SSPHCarComfortArgument1 &operator=(const SSPHCarComfortArgument1 &other);

private:
    int m_0;
};

class SSPHCarComfortArgument2 {
public:
    SSPHCarComfortArgument2 &operator=(const SSPHCarComfortArgument2 &other);

private:
    int m_0;
};

struct SSPHCarComfortParams0 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSPHCarComfortRequest0 : public CHBRequestMessage {
    SSPHCarComfortParams0 m_data;
};

struct SSPHCarComfortParams1 {
    int m_0;
    int m_4;

    void set4(const int &value) { m_4 = value; }
};

struct SSPHCarComfortRequest1 : public CHBRequestMessage {
    SSPHCarComfortParams1 m_data;
};

struct SSPHCarComfortParams2 {
    int m_0;
    int m_4;

    void set4(const int &value) { m_4 = value; }
};

struct SSPHCarComfortRequest2 : public CHBRequestMessage {
    SSPHCarComfortParams2 m_data;
};

struct SSPHCarComfortParams3 {
    int m_0;
    int m_4;

    void set4(const int &value) { m_4 = value; }
};

struct SSPHCarComfortRequest3 : public CHBRequestMessage {
    SSPHCarComfortParams3 m_data;
};

struct SSPHCarComfortParams6 {
    int m_0[4];
    int m_16;

    void set16(const int &value) { m_16 = value; }
};

struct SSPHCarComfortRequest6 : public CHBRequestMessage {
    SSPHCarComfortParams6 m_data;
};

struct SSPHCarComfortParams7 {
    int m_0[4];
    int m_16;

    void set16(const int &value) { m_16 = value; }
};

struct SSPHCarComfortRequest7 : public CHBRequestMessage {
    SSPHCarComfortParams7 m_data;
};

struct SSPHCarComfortParams8 {
    int m_0[4];
    int m_16;

    void set16(const int &value) { m_16 = value; }
};

struct SSPHCarComfortRequest8 : public CHBRequestMessage {
    SSPHCarComfortParams8 m_data;
};

struct SSPHCarComfortParams11 {
    int m_0;
    int m_4;

    void set4(const int &value) { m_4 = value; }
};

struct SSPHCarComfortRequest11 : public CHBRequestMessage {
    SSPHCarComfortParams11 m_data;
};

struct SSPHCarComfortParams12 {
    int m_0;
    int m_4;

    void set4(const int &value) { m_4 = value; }
};

struct SSPHCarComfortRequest12 : public CHBRequestMessage {
    SSPHCarComfortParams12 m_data;
};

struct SSPHCarComfortParams13 {
    int m_0;
    int m_4;

    void set4(const int &value) { m_4 = value; }
};

struct SSPHCarComfortRequest13 : public CHBRequestMessage {
    SSPHCarComfortParams13 m_data;
};

struct SSPHCarComfortParams14 {
    int m_0;
    int m_4;

    void set4(const int &value) { m_4 = value; }
};

struct SSPHCarComfortRequest14 : public CHBRequestMessage {
    SSPHCarComfortParams14 m_data;
};

struct SSPHCarComfortParams15 {
    int m_0[5];
    SSPHCarComfortArgument1 m_20;

    void set20(const SSPHCarComfortArgument1 &value) { m_20 = value; }
};

struct SSPHCarComfortRequest15 : public CHBRequestMessage {
    SSPHCarComfortParams15 m_data;
};

struct SSPHCarComfortParams16 {
    int m_0;
    int m_4;

    void set4(const int &value) { m_4 = value; }
};

struct SSPHCarComfortRequest16 : public CHBRequestMessage {
    SSPHCarComfortParams16 m_data;
};

struct SSPHCarComfortParams17 {
    int m_0;
    int m_4;

    void set4(const int &value) { m_4 = value; }
};

struct SSPHCarComfortRequest17 : public CHBRequestMessage {
    SSPHCarComfortParams17 m_data;
};

struct SSPHCarComfortParams18 {
    int m_0[9];
    SSPHCarComfortArgument2 m_36;

    void set36(const SSPHCarComfortArgument2 &value) { m_36 = value; }
};

struct SSPHCarComfortRequest18 : public CHBRequestMessage {
    SSPHCarComfortParams18 m_data;
};

struct SSPHCarComfortParams19 {
    int m_0[11];
    int m_44;

    void set44(const int &value) { m_44 = value; }
};

struct SSPHCarComfortRequest19 : public CHBRequestMessage {
    SSPHCarComfortParams19 m_data;
};

struct SSPHCarComfortParams20 {
    int m_0[12];
    int m_48;

    void set48(const int &value) { m_48 = value; }
};

struct SSPHCarComfortRequest20 : public CHBRequestMessage {
    SSPHCarComfortParams20 m_data;
};

struct SSPHCarComfortParams21 {
    int m_0[13];
    int m_52;

    void set52(const int &value) { m_52 = value; }
};

struct SSPHCarComfortRequest21 : public CHBRequestMessage {
    SSPHCarComfortParams21 m_data;
};

struct SSPHCarComfortParams22 {
    int m_0[14];
    int m_56;

    void set56(const int &value) { m_56 = value; }
};

struct SSPHCarComfortRequest22 : public CHBRequestMessage {
    SSPHCarComfortParams22 m_data;
};

struct SSPHCarComfortParams23 {
    int m_0[15];
    int m_60;

    void set60(const int &value) { m_60 = value; }
};

struct SSPHCarComfortRequest23 : public CHBRequestMessage {
    SSPHCarComfortParams23 m_data;
};

class CSPHCarComfortProxy : public CHBRequestProxy {
public:
    void request0(const int &value);
    void request1(int value);
    void request2(int value);
    void request3(int value);
    void request6(int value);
    void request7(int value);
    void request8(int value);
    void request9();
    void request10();
    void request11(int value);
    void request12(int value);
    void request13(int value);
    void request14(int value);
    void request15(const SSPHCarComfortArgument1 &value);
    void request16(int value);
    void request17(int value);
    void request18(const SSPHCarComfortArgument2 &value);
    void request19(int value);
    void request20(int value);
    void request21(int value);
    void request22(int value);
    void request23(int value);

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSPHCarComfortProxy::request0(const int &value)
{
    SSPHCarComfortRequest0 *request = static_cast<SSPHCarComfortRequest0 *>(newRequest(0));
    request->m_data.set0(value);
    post(request);
}

void CSPHCarComfortProxy::request1(int value)
{
    SSPHCarComfortRequest1 *request = static_cast<SSPHCarComfortRequest1 *>(newRequest(1));
    request->m_data.set4(value);
    post(request);
}

void CSPHCarComfortProxy::request2(int value)
{
    SSPHCarComfortRequest2 *request = static_cast<SSPHCarComfortRequest2 *>(newRequest(2));
    request->m_data.set4(value);
    post(request);
}

void CSPHCarComfortProxy::request3(int value)
{
    SSPHCarComfortRequest3 *request = static_cast<SSPHCarComfortRequest3 *>(newRequest(3));
    request->m_data.set4(value);
    post(request);
}

void CSPHCarComfortProxy::request6(int value)
{
    SSPHCarComfortRequest6 *request = static_cast<SSPHCarComfortRequest6 *>(newRequest(6));
    request->m_data.set16(value);
    post(request);
}

void CSPHCarComfortProxy::request7(int value)
{
    SSPHCarComfortRequest7 *request = static_cast<SSPHCarComfortRequest7 *>(newRequest(7));
    request->m_data.set16(value);
    post(request);
}

void CSPHCarComfortProxy::request8(int value)
{
    SSPHCarComfortRequest8 *request = static_cast<SSPHCarComfortRequest8 *>(newRequest(8));
    request->m_data.set16(value);
    post(request);
}

void CSPHCarComfortProxy::request9()
{
    post(newRequest(9));
}

void CSPHCarComfortProxy::request10()
{
    post(newRequest(10));
}

void CSPHCarComfortProxy::request11(int value)
{
    SSPHCarComfortRequest11 *request = static_cast<SSPHCarComfortRequest11 *>(newRequest(11));
    request->m_data.set4(value);
    post(request);
}

void CSPHCarComfortProxy::request12(int value)
{
    SSPHCarComfortRequest12 *request = static_cast<SSPHCarComfortRequest12 *>(newRequest(12));
    request->m_data.set4(value);
    post(request);
}

void CSPHCarComfortProxy::request13(int value)
{
    SSPHCarComfortRequest13 *request = static_cast<SSPHCarComfortRequest13 *>(newRequest(13));
    request->m_data.set4(value);
    post(request);
}

void CSPHCarComfortProxy::request14(int value)
{
    SSPHCarComfortRequest14 *request = static_cast<SSPHCarComfortRequest14 *>(newRequest(14));
    request->m_data.set4(value);
    post(request);
}

void CSPHCarComfortProxy::request15(const SSPHCarComfortArgument1 &value)
{
    SSPHCarComfortRequest15 *request = static_cast<SSPHCarComfortRequest15 *>(newRequest(15));
    request->m_data.set20(value);
    post(request);
}

void CSPHCarComfortProxy::request16(int value)
{
    SSPHCarComfortRequest16 *request = static_cast<SSPHCarComfortRequest16 *>(newRequest(16));
    request->m_data.set4(value);
    post(request);
}

void CSPHCarComfortProxy::request17(int value)
{
    SSPHCarComfortRequest17 *request = static_cast<SSPHCarComfortRequest17 *>(newRequest(17));
    request->m_data.set4(value);
    post(request);
}

void CSPHCarComfortProxy::request18(const SSPHCarComfortArgument2 &value)
{
    SSPHCarComfortRequest18 *request = static_cast<SSPHCarComfortRequest18 *>(newRequest(18));
    request->m_data.set36(value);
    post(request);
}

void CSPHCarComfortProxy::request19(int value)
{
    SSPHCarComfortRequest19 *request = static_cast<SSPHCarComfortRequest19 *>(newRequest(19));
    request->m_data.set44(value);
    post(request);
}

void CSPHCarComfortProxy::request20(int value)
{
    SSPHCarComfortRequest20 *request = static_cast<SSPHCarComfortRequest20 *>(newRequest(20));
    request->m_data.set48(value);
    post(request);
}

void CSPHCarComfortProxy::request21(int value)
{
    SSPHCarComfortRequest21 *request = static_cast<SSPHCarComfortRequest21 *>(newRequest(21));
    request->m_data.set52(value);
    post(request);
}

void CSPHCarComfortProxy::request22(int value)
{
    SSPHCarComfortRequest22 *request = static_cast<SSPHCarComfortRequest22 *>(newRequest(22));
    request->m_data.set56(value);
    post(request);
}

void CSPHCarComfortProxy::request23(int value)
{
    SSPHCarComfortRequest23 *request = static_cast<SSPHCarComfortRequest23 *>(newRequest(23));
    request->m_data.set60(value);
    post(request);
}
