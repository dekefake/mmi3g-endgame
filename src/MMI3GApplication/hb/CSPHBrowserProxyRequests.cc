/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CSPHBrowserProxy10newRequestEi=0x0913e000 _ZN16CSPHBrowserProxy8request3Ev=0x0913e050 _ZN16CSPHBrowserProxy8request8Ev=0x0913e078 _ZN16CSPHBrowserProxy9request14EPKvRKi=0x0913e0a0 _ZN16CSPHBrowserProxy8request0Ev=0x0913e0f4 _ZN16CSPHBrowserProxy8request1Ev=0x0913e11c _ZN16CSPHBrowserProxy8request4Ev=0x0913e144 _ZN16CSPHBrowserProxy9request13ERK9CHBString=0x0913e16c _ZN16CSPHBrowserProxy8request5Ei=0x0913e1b0 _ZN16CSPHBrowserProxy8request6Ei=0x0913e1e8 _ZN16CSPHBrowserProxy8request2Ev=0x0913e260 _ZN16CSPHBrowserProxy9request11ERK9CHBString=0x0913e2e4 _ZN16CSPHBrowserProxy9request12Ev=0x0913e328 _ZN16CSPHBrowserProxy8request9Ei=0x0913e350 _ZN16CSPHBrowserProxy9request15Ev=0x0913e388 _ZN16CSPHBrowserProxy9request16Ev=0x0913e3b0 _ZN16CSPHBrowserProxy9request17ERK9CHBString=0x0913e3d8 _ZN16CSPHBrowserProxy9request18Ev=0x0913e41c _ZN16CSPHBrowserProxy9request19Ei=0x0913e444 _ZN9CHBStringaSERKS_=0x080641d0 */
#include "CHBString.h"
#include "CHBRequestProxy.h"

struct SSPHBrowserParams14 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSPHBrowserRequest14 : public CHBRequestMessage {
    SSPHBrowserParams14 m_data;
};

struct SSPHBrowserParams13 {
    int m_0;
    CHBString m_4;

    void set4(const CHBString &value) { m_4 = value; }
};

struct SSPHBrowserRequest13 : public CHBRequestMessage {
    SSPHBrowserParams13 m_data;
};

struct SSPHBrowserParams5 {
    int m_0[2];
    int m_8;

    void set8(const int &value) { m_8 = value; }
};

struct SSPHBrowserRequest5 : public CHBRequestMessage {
    SSPHBrowserParams5 m_data;
};

struct SSPHBrowserParams6 {
    int m_0[2];
    int m_8;

    void set8(const int &value) { m_8 = value; }
};

struct SSPHBrowserRequest6 : public CHBRequestMessage {
    SSPHBrowserParams6 m_data;
};

struct SSPHBrowserParams11 {
    int m_0[6];
    CHBString m_24;

    void set24(const CHBString &value) { m_24 = value; }
};

struct SSPHBrowserRequest11 : public CHBRequestMessage {
    SSPHBrowserParams11 m_data;
};

struct SSPHBrowserParams9 {
    int m_0[7];
    int m_28;

    void set28(const int &value) { m_28 = value; }
};

struct SSPHBrowserRequest9 : public CHBRequestMessage {
    SSPHBrowserParams9 m_data;
};

struct SSPHBrowserParams17 {
    int m_0[8];
    CHBString m_32;

    void set32(const CHBString &value) { m_32 = value; }
};

struct SSPHBrowserRequest17 : public CHBRequestMessage {
    SSPHBrowserParams17 m_data;
};

struct SSPHBrowserParams19 {
    int m_0[9];
    int m_36;

    void set36(const int &value) { m_36 = value; }
};

struct SSPHBrowserRequest19 : public CHBRequestMessage {
    SSPHBrowserParams19 m_data;
};

class CSPHBrowserProxy : public CHBRequestProxy {
public:
    void request3();
    void request8();
    int request14(const void *owner, const int &value);
    void request0();
    void request1();
    void request4();
    void request13(const CHBString &value);
    void request5(int value);
    void request6(int value);
    void request2();
    void request11(const CHBString &value);
    void request12();
    void request9(int value);
    void request15();
    void request16();
    void request17(const CHBString &value);
    void request18();
    void request19(int value);

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSPHBrowserProxy::request3()
{
    post(newRequest(3));
}

void CSPHBrowserProxy::request8()
{
    post(newRequest(8));
}

int CSPHBrowserProxy::request14(const void *owner, const int &value)
{
    attach(0x80000000, ++m_sequence, owner);
    SSPHBrowserRequest14 *request = static_cast<SSPHBrowserRequest14 *>(newRequest(14));
    request->m_data.set0(value);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

void CSPHBrowserProxy::request0()
{
    post(newRequest(0));
}

void CSPHBrowserProxy::request1()
{
    post(newRequest(1));
}

void CSPHBrowserProxy::request4()
{
    post(newRequest(4));
}

void CSPHBrowserProxy::request13(const CHBString &value)
{
    SSPHBrowserRequest13 *request = static_cast<SSPHBrowserRequest13 *>(newRequest(13));
    request->m_data.set4(value);
    post(request);
}

void CSPHBrowserProxy::request5(int value)
{
    SSPHBrowserRequest5 *request = static_cast<SSPHBrowserRequest5 *>(newRequest(5));
    request->m_data.set8(value);
    post(request);
}

void CSPHBrowserProxy::request6(int value)
{
    SSPHBrowserRequest6 *request = static_cast<SSPHBrowserRequest6 *>(newRequest(6));
    request->m_data.set8(value);
    post(request);
}

void CSPHBrowserProxy::request2()
{
    post(newRequest(2));
}

void CSPHBrowserProxy::request11(const CHBString &value)
{
    SSPHBrowserRequest11 *request = static_cast<SSPHBrowserRequest11 *>(newRequest(11));
    request->m_data.set24(value);
    post(request);
}

void CSPHBrowserProxy::request12()
{
    post(newRequest(12));
}

void CSPHBrowserProxy::request9(int value)
{
    SSPHBrowserRequest9 *request = static_cast<SSPHBrowserRequest9 *>(newRequest(9));
    request->m_data.set28(value);
    post(request);
}

void CSPHBrowserProxy::request15()
{
    post(newRequest(15));
}

void CSPHBrowserProxy::request16()
{
    post(newRequest(16));
}

void CSPHBrowserProxy::request17(const CHBString &value)
{
    SSPHBrowserRequest17 *request = static_cast<SSPHBrowserRequest17 *>(newRequest(17));
    request->m_data.set32(value);
    post(request);
}

void CSPHBrowserProxy::request18()
{
    post(newRequest(18));
}

void CSPHBrowserProxy::request19(int value)
{
    SSPHBrowserRequest19 *request = static_cast<SSPHBrowserRequest19 *>(newRequest(19));
    request->m_data.set36(value);
    post(request);
}
