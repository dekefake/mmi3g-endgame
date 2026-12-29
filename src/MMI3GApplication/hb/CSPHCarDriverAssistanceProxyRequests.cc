/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN28CSPHCarDriverAssistanceProxy10newRequestEi=0x09152698 _ZN28CSPHCarDriverAssistanceProxy9request11ERKi=0x091526e8 _ZN28CSPHCarDriverAssistanceProxy8request5ERKi=0x0915271c _ZN28CSPHCarDriverAssistanceProxy9request12Ei=0x09152788 _ZN28CSPHCarDriverAssistanceProxy8request9ERKi=0x091527f8 _ZN28CSPHCarDriverAssistanceProxy9request14Ei=0x091529ec */
#include "CHBRequestProxy.h"

struct SSPHCarDriverAssistanceParams11 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSPHCarDriverAssistanceRequest11 : public CHBRequestMessage {
    SSPHCarDriverAssistanceParams11 m_data;
};

struct SSPHCarDriverAssistanceParams5 {
    int m_0;
    int m_4;

    void set4(const int &value) { m_4 = value; }
};

struct SSPHCarDriverAssistanceRequest5 : public CHBRequestMessage {
    SSPHCarDriverAssistanceParams5 m_data;
};

struct SSPHCarDriverAssistanceParams12 {
    int m_0[3];
    int m_12;

    void set12(const int &value) { m_12 = value; }
};

struct SSPHCarDriverAssistanceRequest12 : public CHBRequestMessage {
    SSPHCarDriverAssistanceParams12 m_data;
};

struct SSPHCarDriverAssistanceParams9 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSPHCarDriverAssistanceRequest9 : public CHBRequestMessage {
    SSPHCarDriverAssistanceParams9 m_data;
};

struct SSPHCarDriverAssistanceParams14 {
    int m_0[3];
    int m_12;

    void set12(const int &value) { m_12 = value; }
};

struct SSPHCarDriverAssistanceRequest14 : public CHBRequestMessage {
    SSPHCarDriverAssistanceParams14 m_data;
};

class CSPHCarDriverAssistanceProxy : public CHBRequestProxy {
public:
    void request11(const int &value);
    void request5(const int &value);
    void request12(int value);
    void request9(const int &value);
    void request14(int value);

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSPHCarDriverAssistanceProxy::request11(const int &value)
{
    SSPHCarDriverAssistanceRequest11 *request = static_cast<SSPHCarDriverAssistanceRequest11 *>(newRequest(11));
    request->m_data.set0(value);
    post(request);
}

void CSPHCarDriverAssistanceProxy::request5(const int &value)
{
    SSPHCarDriverAssistanceRequest5 *request = static_cast<SSPHCarDriverAssistanceRequest5 *>(newRequest(5));
    request->m_data.set4(value);
    post(request);
}

void CSPHCarDriverAssistanceProxy::request12(int value)
{
    SSPHCarDriverAssistanceRequest12 *request = static_cast<SSPHCarDriverAssistanceRequest12 *>(newRequest(12));
    request->m_data.set12(value);
    post(request);
}

void CSPHCarDriverAssistanceProxy::request9(const int &value)
{
    SSPHCarDriverAssistanceRequest9 *request = static_cast<SSPHCarDriverAssistanceRequest9 *>(newRequest(9));
    request->m_data.set0(value);
    post(request);
}

void CSPHCarDriverAssistanceProxy::request14(int value)
{
    SSPHCarDriverAssistanceRequest14 *request = static_cast<SSPHCarDriverAssistanceRequest14 *>(newRequest(14));
    request->m_data.set12(value);
    post(request);
}
