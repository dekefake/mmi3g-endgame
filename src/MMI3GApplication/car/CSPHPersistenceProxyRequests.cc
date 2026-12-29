/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CSPHPersistenceProxy10newRequestEi=0x08719630 _ZN20CSPHPersistenceProxy8request1Eiii=0x087196d0 _ZN20CSPHPersistenceProxy8request3Eiii=0x08719718 _ZN20CSPHPersistenceProxy8request5Eiii=0x087197bc _ZN20CSPHPersistenceProxy8request7Eiii=0x08719804 _ZN20CSPHPersistenceProxy9request14Ev=0x08719954 _ZN20CSPHPersistenceProxy9request15Ev=0x0871997c */
#include "CHBRequestProxy.h"

struct SSPHPersistenceParams1 {
    int m_0;
    int m_4;
    int m_8;

    void set0(const int &value) { m_0 = value; }
    void set4(const int &value) { m_4 = value; }
    void set8(const int &value) { m_8 = value; }
};

struct SSPHPersistenceRequest1 : public CHBRequestMessage {
    SSPHPersistenceParams1 m_data;
};

struct SSPHPersistenceParams3 {
    int m_0;
    int m_4;
    int m_8;

    void set0(const int &value) { m_0 = value; }
    void set4(const int &value) { m_4 = value; }
    void set8(const int &value) { m_8 = value; }
};

struct SSPHPersistenceRequest3 : public CHBRequestMessage {
    SSPHPersistenceParams3 m_data;
};

struct SSPHPersistenceParams5 {
    int m_0;
    int m_4;
    int m_8;

    void set0(const int &value) { m_0 = value; }
    void set4(const int &value) { m_4 = value; }
    void set8(const int &value) { m_8 = value; }
};

struct SSPHPersistenceRequest5 : public CHBRequestMessage {
    SSPHPersistenceParams5 m_data;
};

struct SSPHPersistenceParams7 {
    int m_0;
    int m_4;
    int m_8;

    void set0(const int &value) { m_0 = value; }
    void set4(const int &value) { m_4 = value; }
    void set8(const int &value) { m_8 = value; }
};

struct SSPHPersistenceRequest7 : public CHBRequestMessage {
    SSPHPersistenceParams7 m_data;
};

class CSPHPersistenceProxy : public CHBRequestProxy {
public:
    void request1(int value1, int value2, int value3);
    void request3(int value1, int value2, int value3);
    void request5(int value1, int value2, int value3);
    void request7(int value1, int value2, int value3);
    void request14();
    void request15();

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSPHPersistenceProxy::request1(int value1, int value2, int value3)
{
    SSPHPersistenceRequest1 *request = static_cast<SSPHPersistenceRequest1 *>(newRequest(1));
    request->m_data.set4(value2);
    request->m_data.set8(value3);
    request->m_data.set0(value1);
    post(request);
}

void CSPHPersistenceProxy::request3(int value1, int value2, int value3)
{
    SSPHPersistenceRequest3 *request = static_cast<SSPHPersistenceRequest3 *>(newRequest(3));
    request->m_data.set4(value2);
    request->m_data.set8(value3);
    request->m_data.set0(value1);
    post(request);
}

void CSPHPersistenceProxy::request5(int value1, int value2, int value3)
{
    SSPHPersistenceRequest5 *request = static_cast<SSPHPersistenceRequest5 *>(newRequest(5));
    request->m_data.set4(value2);
    request->m_data.set8(value3);
    request->m_data.set0(value1);
    post(request);
}

void CSPHPersistenceProxy::request7(int value1, int value2, int value3)
{
    SSPHPersistenceRequest7 *request = static_cast<SSPHPersistenceRequest7 *>(newRequest(7));
    request->m_data.set4(value2);
    request->m_data.set8(value3);
    request->m_data.set0(value1);
    post(request);
}

void CSPHPersistenceProxy::request14()
{
    post(newRequest(14));
}

void CSPHPersistenceProxy::request15()
{
    post(newRequest(15));
}
