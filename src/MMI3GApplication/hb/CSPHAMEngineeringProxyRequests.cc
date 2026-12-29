/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN22CSPHAMEngineeringProxy10newRequestEi=0x09129458 _ZN22CSPHAMEngineeringProxy8request0ERKi=0x091294a8 _ZN22CSPHAMEngineeringProxy8request1Ei=0x091294dc _ZN22CSPHAMEngineeringProxy8request2Ei=0x09129510 _ZN22CSPHAMEngineeringProxy8request3Ei=0x09129544 _ZN22CSPHAMEngineeringProxy8request4Ei=0x09129578 */
#include "CHBRequestProxy.h"

struct SSPHAMEngineeringParams0 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSPHAMEngineeringRequest0 : public CHBRequestMessage {
    SSPHAMEngineeringParams0 m_data;
};

struct SSPHAMEngineeringParams1 {
    int m_0;
    int m_4;

    void set4(const int &value) { m_4 = value; }
};

struct SSPHAMEngineeringRequest1 : public CHBRequestMessage {
    SSPHAMEngineeringParams1 m_data;
};

struct SSPHAMEngineeringParams2 {
    int m_0;
    int m_4;

    void set4(const int &value) { m_4 = value; }
};

struct SSPHAMEngineeringRequest2 : public CHBRequestMessage {
    SSPHAMEngineeringParams2 m_data;
};

struct SSPHAMEngineeringParams3 {
    int m_0;
    int m_4;

    void set4(const int &value) { m_4 = value; }
};

struct SSPHAMEngineeringRequest3 : public CHBRequestMessage {
    SSPHAMEngineeringParams3 m_data;
};

struct SSPHAMEngineeringParams4 {
    int m_0;
    int m_4;

    void set4(const int &value) { m_4 = value; }
};

struct SSPHAMEngineeringRequest4 : public CHBRequestMessage {
    SSPHAMEngineeringParams4 m_data;
};

class CSPHAMEngineeringProxy : public CHBRequestProxy {
public:
    void request0(const int &value);
    void request1(int value);
    void request2(int value);
    void request3(int value);
    void request4(int value);

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSPHAMEngineeringProxy::request0(const int &value)
{
    SSPHAMEngineeringRequest0 *request = static_cast<SSPHAMEngineeringRequest0 *>(newRequest(0));
    request->m_data.set0(value);
    post(request);
}

void CSPHAMEngineeringProxy::request1(int value)
{
    SSPHAMEngineeringRequest1 *request = static_cast<SSPHAMEngineeringRequest1 *>(newRequest(1));
    request->m_data.set4(value);
    post(request);
}

void CSPHAMEngineeringProxy::request2(int value)
{
    SSPHAMEngineeringRequest2 *request = static_cast<SSPHAMEngineeringRequest2 *>(newRequest(2));
    request->m_data.set4(value);
    post(request);
}

void CSPHAMEngineeringProxy::request3(int value)
{
    SSPHAMEngineeringRequest3 *request = static_cast<SSPHAMEngineeringRequest3 *>(newRequest(3));
    request->m_data.set4(value);
    post(request);
}

void CSPHAMEngineeringProxy::request4(int value)
{
    SSPHAMEngineeringRequest4 *request = static_cast<SSPHAMEngineeringRequest4 *>(newRequest(4));
    request->m_data.set4(value);
    post(request);
}
