/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN23CSPHDiagHMIMethodsProxy10newRequestEi=0x091779b8 _ZN23CSPHDiagHMIMethodsProxy8request0Ei=0x09177a08 _ZN23CSPHDiagHMIMethodsProxy8request1ERKi=0x09177a3c _ZN23CSPHDiagHMIMethodsProxy9request11EPKv=0x09177ba8 _ZN23CSPHDiagHMIMethodsProxy9request13EPKv=0x09177c80 _ZN23CSPHDiagHMIMethodsProxy8request7Ei=0x09177cc8 _ZN23CSPHDiagHMIMethodsProxy9request15EPKvi=0x09177d00 _ZN23CSPHDiagHMIMethodsProxy9request17EPKv=0x09177d54 _ZN23CSPHDiagHMIMethodsProxy9request18EPKv=0x09177e2c _ZN23CSPHDiagHMIMethodsProxy8request9EPKv=0x09177e74 _ZN23CSPHDiagHMIMethodsProxy9request19Ev=0x09177ebc _ZN23CSPHDiagHMIMethodsProxy9request20Ev=0x09177ee4 */
#include "CHBRequestProxy.h"

struct SSPHDiagHMIMethodsParams0 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSPHDiagHMIMethodsRequest0 : public CHBRequestMessage {
    SSPHDiagHMIMethodsParams0 m_data;
};

struct SSPHDiagHMIMethodsParams1 {
    int m_0;
    int m_4;

    void set4(const int &value) { m_4 = value; }
};

struct SSPHDiagHMIMethodsRequest1 : public CHBRequestMessage {
    SSPHDiagHMIMethodsParams1 m_data;
};

struct SSPHDiagHMIMethodsParams7 {
    int m_0[8];
    int m_32;

    void set32(const int &value) { m_32 = value; }
};

struct SSPHDiagHMIMethodsRequest7 : public CHBRequestMessage {
    SSPHDiagHMIMethodsParams7 m_data;
};

struct SSPHDiagHMIMethodsParams15 {
    int m_0[8];
    int m_32;

    void set32(const int &value) { m_32 = value; }
};

struct SSPHDiagHMIMethodsRequest15 : public CHBRequestMessage {
    SSPHDiagHMIMethodsParams15 m_data;
};

class CSPHDiagHMIMethodsProxy : public CHBRequestProxy {
public:
    void request0(int value);
    void request1(const int &value);
    int request11(const void *owner);
    int request13(const void *owner);
    void request7(int value);
    int request15(const void *owner, int value);
    int request17(const void *owner);
    int request18(const void *owner);
    int request9(const void *owner);
    void request19();
    void request20();

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSPHDiagHMIMethodsProxy::request0(int value)
{
    SSPHDiagHMIMethodsRequest0 *request = static_cast<SSPHDiagHMIMethodsRequest0 *>(newRequest(0));
    request->m_data.set0(value);
    post(request);
}

void CSPHDiagHMIMethodsProxy::request1(const int &value)
{
    SSPHDiagHMIMethodsRequest1 *request = static_cast<SSPHDiagHMIMethodsRequest1 *>(newRequest(1));
    request->m_data.set4(value);
    post(request);
}

int CSPHDiagHMIMethodsProxy::request11(const void *owner)
{
    attach(0x80000000, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(11);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPHDiagHMIMethodsProxy::request13(const void *owner)
{
    attach(0x80000001, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(13);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

void CSPHDiagHMIMethodsProxy::request7(int value)
{
    SSPHDiagHMIMethodsRequest7 *request = static_cast<SSPHDiagHMIMethodsRequest7 *>(newRequest(7));
    request->m_data.set32(value);
    post(request);
}

int CSPHDiagHMIMethodsProxy::request15(const void *owner, int value)
{
    attach(0x80000007, ++m_sequence, owner);
    SSPHDiagHMIMethodsRequest15 *request = static_cast<SSPHDiagHMIMethodsRequest15 *>(newRequest(15));
    request->m_data.set32(value);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPHDiagHMIMethodsProxy::request17(const void *owner)
{
    attach(0x80000003, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(17);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPHDiagHMIMethodsProxy::request18(const void *owner)
{
    attach(0x80000004, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(18);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPHDiagHMIMethodsProxy::request9(const void *owner)
{
    attach(0x80000002, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(9);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

void CSPHDiagHMIMethodsProxy::request19()
{
    post(newRequest(19));
}

void CSPHDiagHMIMethodsProxy::request20()
{
    post(newRequest(20));
}
