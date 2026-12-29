/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CPPhonebookProxy10newRequestEi=0x08720cfc _ZN16CPPhonebookProxy9request10ERKi=0x08720d4c _ZN16CPPhonebookProxy9request11EPKv=0x08720d80 _ZN16CPPhonebookProxy8request1EPKv=0x08720e00 _ZN16CPPhonebookProxy8request2EPKv=0x08720e48 _ZN16CPPhonebookProxy9request14EPKv=0x08720e90 _ZN16CPPhonebookProxy8request4EPKv=0x08720f10 _ZN16CPPhonebookProxy8request5EPKv=0x08720f58 _ZN16CPPhonebookProxy8request6EPKv=0x08720fa0 _ZN16CPPhonebookProxy8request7EPKv=0x08720fe8 _ZN16CPPhonebookProxy8request8EPKv=0x08721030 _ZN16CPPhonebookProxy8request9EPKv=0x087210d0 _ZN16CPPhonebookProxy9request15EPKv=0x08721170 */
#include "CHBRequestProxy.h"

struct SPPhonebookParams10 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SPPhonebookRequest10 : public CHBRequestMessage {
    SPPhonebookParams10 m_data;
};

class CPPhonebookProxy : public CHBRequestProxy {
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

void CPPhonebookProxy::request10(const int &value)
{
    SPPhonebookRequest10 *request = static_cast<SPPhonebookRequest10 *>(newRequest(10));
    request->m_data.set0(value);
    post(request);
}

int CPPhonebookProxy::request11(const void *owner)
{
    attach(0x80000000, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(11);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CPPhonebookProxy::request1(const void *owner)
{
    attach(0x80000001, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(1);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CPPhonebookProxy::request2(const void *owner)
{
    attach(0x80000002, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(2);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CPPhonebookProxy::request14(const void *owner)
{
    attach(0x8000000a, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(14);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CPPhonebookProxy::request4(const void *owner)
{
    attach(0x80000003, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(4);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CPPhonebookProxy::request5(const void *owner)
{
    attach(0x80000004, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(5);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CPPhonebookProxy::request6(const void *owner)
{
    attach(0x80000005, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(6);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CPPhonebookProxy::request7(const void *owner)
{
    attach(0x80000006, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(7);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CPPhonebookProxy::request8(const void *owner)
{
    attach(0x80000007, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(8);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CPPhonebookProxy::request9(const void *owner)
{
    attach(0x80000008, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(9);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CPPhonebookProxy::request15(const void *owner)
{
    attach(0x8000000b, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(15);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}
