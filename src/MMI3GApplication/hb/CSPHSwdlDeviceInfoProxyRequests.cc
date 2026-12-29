/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN23CSPHSwdlDeviceInfoProxy10newRequestEi=0x08720cfc _ZN23CSPHSwdlDeviceInfoProxy9request10ERKi=0x08720d4c _ZN23CSPHSwdlDeviceInfoProxy9request11EPKv=0x08720d80 _ZN23CSPHSwdlDeviceInfoProxy8request1EPKv=0x08720e00 _ZN23CSPHSwdlDeviceInfoProxy8request2EPKv=0x08720e48 _ZN23CSPHSwdlDeviceInfoProxy9request14EPKv=0x08720e90 _ZN23CSPHSwdlDeviceInfoProxy8request4EPKv=0x08720f10 _ZN23CSPHSwdlDeviceInfoProxy8request5EPKv=0x08720f58 _ZN23CSPHSwdlDeviceInfoProxy8request6EPKv=0x08720fa0 _ZN23CSPHSwdlDeviceInfoProxy8request7EPKv=0x08720fe8 _ZN23CSPHSwdlDeviceInfoProxy8request8EPKv=0x08721030 _ZN23CSPHSwdlDeviceInfoProxy8request9EPKv=0x087210d0 _ZN23CSPHSwdlDeviceInfoProxy9request15EPKv=0x08721170 */
#include "CHBRequestProxy.h"

struct SSPHSwdlDeviceInfoParams10 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSPHSwdlDeviceInfoRequest10 : public CHBRequestMessage {
    SSPHSwdlDeviceInfoParams10 m_data;
};

class CSPHSwdlDeviceInfoProxy : public CHBRequestProxy {
public:
    void request10(const int &value);
    int request11(const void *owner);
    int request1(const void *owner);
    int request2(const void *owner);
    int request14(const void *owner);
    int request4(const void *owner);
    int request5(const void *owner);
    int request6(const void *owner);
    int request7(const void *owner);
    int request8(const void *owner);
    int request9(const void *owner);
    int request15(const void *owner);

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSPHSwdlDeviceInfoProxy::request10(const int &value)
{
    SSPHSwdlDeviceInfoRequest10 *request = static_cast<SSPHSwdlDeviceInfoRequest10 *>(newRequest(10));
    request->m_data.set0(value);
    post(request);
}

int CSPHSwdlDeviceInfoProxy::request11(const void *owner)
{
    attach(0x80000000, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(11);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPHSwdlDeviceInfoProxy::request1(const void *owner)
{
    attach(0x80000001, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(1);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPHSwdlDeviceInfoProxy::request2(const void *owner)
{
    attach(0x80000002, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(2);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPHSwdlDeviceInfoProxy::request14(const void *owner)
{
    attach(0x8000000a, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(14);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPHSwdlDeviceInfoProxy::request4(const void *owner)
{
    attach(0x80000003, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(4);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPHSwdlDeviceInfoProxy::request5(const void *owner)
{
    attach(0x80000004, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(5);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPHSwdlDeviceInfoProxy::request6(const void *owner)
{
    attach(0x80000005, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(6);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPHSwdlDeviceInfoProxy::request7(const void *owner)
{
    attach(0x80000006, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(7);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPHSwdlDeviceInfoProxy::request8(const void *owner)
{
    attach(0x80000007, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(8);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPHSwdlDeviceInfoProxy::request9(const void *owner)
{
    attach(0x80000008, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(9);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPHSwdlDeviceInfoProxy::request15(const void *owner)
{
    attach(0x8000000b, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(15);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}
