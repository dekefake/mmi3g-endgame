/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN25CSPHCarParkingSystemProxy10newRequestEi=0x0915e2d8 _ZN25CSPHCarParkingSystemProxy8request0ERKi=0x0915e328 _ZN25CSPHCarParkingSystemProxy8request7Ei=0x0915e35c _ZN25CSPHCarParkingSystemProxy8request1Ei=0x0915e390 _ZN25CSPHCarParkingSystemProxy8request2Ei=0x0915e3c8 _ZN25CSPHCarParkingSystemProxy8request3Ei=0x0915e400 _ZN25CSPHCarParkingSystemProxy8request4Ei=0x0915e438 _ZN25CSPHCarParkingSystemProxy8request9Ei=0x0915e4a8 */
#include "CHBRequestProxy.h"

struct SSPHCarParkingSystemParams0 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSPHCarParkingSystemRequest0 : public CHBRequestMessage {
    SSPHCarParkingSystemParams0 m_data;
};

struct SSPHCarParkingSystemParams7 {
    int m_0;
    int m_4;

    void set4(const int &value) { m_4 = value; }
};

struct SSPHCarParkingSystemRequest7 : public CHBRequestMessage {
    SSPHCarParkingSystemParams7 m_data;
};

struct SSPHCarParkingSystemParams1 {
    int m_0[2];
    int m_8;

    void set8(const int &value) { m_8 = value; }
};

struct SSPHCarParkingSystemRequest1 : public CHBRequestMessage {
    SSPHCarParkingSystemParams1 m_data;
};

struct SSPHCarParkingSystemParams2 {
    int m_0[2];
    int m_8;

    void set8(const int &value) { m_8 = value; }
};

struct SSPHCarParkingSystemRequest2 : public CHBRequestMessage {
    SSPHCarParkingSystemParams2 m_data;
};

struct SSPHCarParkingSystemParams3 {
    int m_0[3];
    int m_12;

    void set12(const int &value) { m_12 = value; }
};

struct SSPHCarParkingSystemRequest3 : public CHBRequestMessage {
    SSPHCarParkingSystemParams3 m_data;
};

struct SSPHCarParkingSystemParams4 {
    int m_0[3];
    int m_12;

    void set12(const int &value) { m_12 = value; }
};

struct SSPHCarParkingSystemRequest4 : public CHBRequestMessage {
    SSPHCarParkingSystemParams4 m_data;
};

struct SSPHCarParkingSystemParams9 {
    int m_0[5];
    int m_20;

    void set20(const int &value) { m_20 = value; }
};

struct SSPHCarParkingSystemRequest9 : public CHBRequestMessage {
    SSPHCarParkingSystemParams9 m_data;
};

class CSPHCarParkingSystemProxy : public CHBRequestProxy {
public:
    void request0(const int &value);
    void request7(int value);
    void request1(int value);
    void request2(int value);
    void request3(int value);
    void request4(int value);
    void request9(int value);

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSPHCarParkingSystemProxy::request0(const int &value)
{
    SSPHCarParkingSystemRequest0 *request = static_cast<SSPHCarParkingSystemRequest0 *>(newRequest(0));
    request->m_data.set0(value);
    post(request);
}

void CSPHCarParkingSystemProxy::request7(int value)
{
    SSPHCarParkingSystemRequest7 *request = static_cast<SSPHCarParkingSystemRequest7 *>(newRequest(7));
    request->m_data.set4(value);
    post(request);
}

void CSPHCarParkingSystemProxy::request1(int value)
{
    SSPHCarParkingSystemRequest1 *request = static_cast<SSPHCarParkingSystemRequest1 *>(newRequest(1));
    request->m_data.set8(value);
    post(request);
}

void CSPHCarParkingSystemProxy::request2(int value)
{
    SSPHCarParkingSystemRequest2 *request = static_cast<SSPHCarParkingSystemRequest2 *>(newRequest(2));
    request->m_data.set8(value);
    post(request);
}

void CSPHCarParkingSystemProxy::request3(int value)
{
    SSPHCarParkingSystemRequest3 *request = static_cast<SSPHCarParkingSystemRequest3 *>(newRequest(3));
    request->m_data.set12(value);
    post(request);
}

void CSPHCarParkingSystemProxy::request4(int value)
{
    SSPHCarParkingSystemRequest4 *request = static_cast<SSPHCarParkingSystemRequest4 *>(newRequest(4));
    request->m_data.set12(value);
    post(request);
}

void CSPHCarParkingSystemProxy::request9(int value)
{
    SSPHCarParkingSystemRequest9 *request = static_cast<SSPHCarParkingSystemRequest9 *>(newRequest(9));
    request->m_data.set20(value);
    post(request);
}
