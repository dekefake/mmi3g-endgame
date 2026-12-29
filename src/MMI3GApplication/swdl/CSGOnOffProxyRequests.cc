/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CSGOnOffProxy10newRequestEi=0x0876b768 _ZN13CSGOnOffProxy8request1ERKi=0x0876b7b8 _ZN13CSGOnOffProxy8request2Ei=0x0876b7ec _ZN13CSGOnOffProxy8request3Ev=0x0876b820 _ZN13CSGOnOffProxy8request4Ev=0x0876b848 _ZN13CSGOnOffProxy8request5Ev=0x0876b870 _ZN13CSGOnOffProxy8request8Ei=0x0876b908 _ZN13CSGOnOffProxy8request9Ev=0x0876b940 _ZN13CSGOnOffProxy9request10Ev=0x0876b968 _ZN13CSGOnOffProxy9request11Ev=0x0876b990 _ZN13CSGOnOffProxy9request12Ei=0x0876b9f0 _ZN13CSGOnOffProxy9request13Ev=0x0876ba28 _ZN13CSGOnOffProxy9request14Ei=0x0876ba50 _ZN13CSGOnOffProxy9request17Ei=0x0876ba88 _ZN13CSGOnOffProxy9request15Ei=0x0876bac0 _ZN13CSGOnOffProxy9request16Ev=0x0876baf8 _ZN13CSGOnOffProxy9request18Ev=0x0876bb20 _ZN13CSGOnOffProxy9request19Ev=0x0876bb48 _ZN13CSGOnOffProxy9request20Ei=0x0876bb70 _ZN13CSGOnOffProxy9request21Ei=0x0876bba8 */
#include "CHBRequestProxy.h"

struct SSGOnOffParams1 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSGOnOffRequest1 : public CHBRequestMessage {
    SSGOnOffParams1 m_data;
};

struct SSGOnOffParams2 {
    int m_0;
    int m_4;

    void set4(const int &value) { m_4 = value; }
};

struct SSGOnOffRequest2 : public CHBRequestMessage {
    SSGOnOffParams2 m_data;
};

struct SSGOnOffParams8 {
    int m_0[4];
    int m_16;

    void set16(const int &value) { m_16 = value; }
};

struct SSGOnOffRequest8 : public CHBRequestMessage {
    SSGOnOffParams8 m_data;
};

struct SSGOnOffParams12 {
    int m_0[6];
    int m_24;

    void set24(const int &value) { m_24 = value; }
};

struct SSGOnOffRequest12 : public CHBRequestMessage {
    SSGOnOffParams12 m_data;
};

struct SSGOnOffParams14 {
    int m_0[7];
    int m_28;

    void set28(const int &value) { m_28 = value; }
};

struct SSGOnOffRequest14 : public CHBRequestMessage {
    SSGOnOffParams14 m_data;
};

struct SSGOnOffParams17 {
    int m_0[8];
    int m_32;

    void set32(const int &value) { m_32 = value; }
};

struct SSGOnOffRequest17 : public CHBRequestMessage {
    SSGOnOffParams17 m_data;
};

struct SSGOnOffParams15 {
    int m_0[9];
    int m_36;

    void set36(const int &value) { m_36 = value; }
};

struct SSGOnOffRequest15 : public CHBRequestMessage {
    SSGOnOffParams15 m_data;
};

struct SSGOnOffParams20 {
    int m_0[10];
    int m_40;

    void set40(const int &value) { m_40 = value; }
};

struct SSGOnOffRequest20 : public CHBRequestMessage {
    SSGOnOffParams20 m_data;
};

struct SSGOnOffParams21 {
    int m_0[11];
    int m_44;

    void set44(const int &value) { m_44 = value; }
};

struct SSGOnOffRequest21 : public CHBRequestMessage {
    SSGOnOffParams21 m_data;
};

class CSGOnOffProxy : public CHBRequestProxy {
public:
    void request1(const int &value);
    void request2(int value);
    void request3();
    void request4();
    void request5();
    void request8(int value);
    void request9();
    void request10();
    void request11();
    void request12(int value);
    void request13();
    void request14(int value);
    void request17(int value);
    void request15(int value);
    void request16();
    void request18();
    void request19();
    void request20(int value);
    void request21(int value);

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSGOnOffProxy::request1(const int &value)
{
    SSGOnOffRequest1 *request = static_cast<SSGOnOffRequest1 *>(newRequest(1));
    request->m_data.set0(value);
    post(request);
}

void CSGOnOffProxy::request2(int value)
{
    SSGOnOffRequest2 *request = static_cast<SSGOnOffRequest2 *>(newRequest(2));
    request->m_data.set4(value);
    post(request);
}

void CSGOnOffProxy::request3()
{
    post(newRequest(3));
}

void CSGOnOffProxy::request4()
{
    post(newRequest(4));
}

void CSGOnOffProxy::request5()
{
    post(newRequest(5));
}

void CSGOnOffProxy::request8(int value)
{
    SSGOnOffRequest8 *request = static_cast<SSGOnOffRequest8 *>(newRequest(8));
    request->m_data.set16(value);
    post(request);
}

void CSGOnOffProxy::request9()
{
    post(newRequest(9));
}

void CSGOnOffProxy::request10()
{
    post(newRequest(10));
}

void CSGOnOffProxy::request11()
{
    post(newRequest(11));
}

void CSGOnOffProxy::request12(int value)
{
    SSGOnOffRequest12 *request = static_cast<SSGOnOffRequest12 *>(newRequest(12));
    request->m_data.set24(value);
    post(request);
}

void CSGOnOffProxy::request13()
{
    post(newRequest(13));
}

void CSGOnOffProxy::request14(int value)
{
    SSGOnOffRequest14 *request = static_cast<SSGOnOffRequest14 *>(newRequest(14));
    request->m_data.set28(value);
    post(request);
}

void CSGOnOffProxy::request17(int value)
{
    SSGOnOffRequest17 *request = static_cast<SSGOnOffRequest17 *>(newRequest(17));
    request->m_data.set32(value);
    post(request);
}

void CSGOnOffProxy::request15(int value)
{
    SSGOnOffRequest15 *request = static_cast<SSGOnOffRequest15 *>(newRequest(15));
    request->m_data.set36(value);
    post(request);
}

void CSGOnOffProxy::request16()
{
    post(newRequest(16));
}

void CSGOnOffProxy::request18()
{
    post(newRequest(18));
}

void CSGOnOffProxy::request19()
{
    post(newRequest(19));
}

void CSGOnOffProxy::request20(int value)
{
    SSGOnOffRequest20 *request = static_cast<SSGOnOffRequest20 *>(newRequest(20));
    request->m_data.set40(value);
    post(request);
}

void CSGOnOffProxy::request21(int value)
{
    SSGOnOffRequest21 *request = static_cast<SSGOnOffRequest21 *>(newRequest(21));
    request->m_data.set44(value);
    post(request);
}
