/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CSPHAddressbookProxy10newRequestEi=0x091258a8 _ZN20CSPHAddressbookProxy8request0EPKv=0x09125a98 _ZN20CSPHAddressbookProxy8request8EPKv=0x09125c78 _ZN20CSPHAddressbookProxy9request10EPKv=0x09125cc0 _ZN20CSPHAddressbookProxy9request19EPKv=0x09125ef4 _ZN20CSPHAddressbookProxy9request20EPKv=0x09125f3c _ZN20CSPHAddressbookProxy9request21EPKv=0x09125f84 _ZN20CSPHAddressbookProxy9request25ERK9CHBString=0x091260f4 _ZN20CSPHAddressbookProxy9request28EPKv=0x09126194 _ZN9CHBStringaSERKS_=0x080641d0 */
#include "CHBString.h"
#include "CHBRequestProxy.h"

struct SSPHAddressbookParams25 {
    int m_0[109];
    CHBString m_436;

    void set436(const CHBString &value) { m_436 = value; }
};

struct SSPHAddressbookRequest25 : public CHBRequestMessage {
    SSPHAddressbookParams25 m_data;
};

class CSPHAddressbookProxy : public CHBRequestProxy {
public:
    int request0(const void *owner);
    int request8(const void *owner);
    int request10(const void *owner);
    int request19(const void *owner);
    int request20(const void *owner);
    int request21(const void *owner);
    void request25(const CHBString &value);
    int request28(const void *owner);

private:
    CHBRequestMessage *newRequest(int kind);
};

int CSPHAddressbookProxy::request0(const void *owner)
{
    attach(0x80000000, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(0);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPHAddressbookProxy::request8(const void *owner)
{
    attach(0x80000005, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(8);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPHAddressbookProxy::request10(const void *owner)
{
    attach(0x80000008, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(10);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPHAddressbookProxy::request19(const void *owner)
{
    attach(0x8000000e, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(19);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPHAddressbookProxy::request20(const void *owner)
{
    attach(0x8000000f, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(20);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPHAddressbookProxy::request21(const void *owner)
{
    attach(0x80000010, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(21);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

void CSPHAddressbookProxy::request25(const CHBString &value)
{
    SSPHAddressbookRequest25 *request = static_cast<SSPHAddressbookRequest25 *>(newRequest(25));
    request->m_data.set436(value);
    post(request);
}

int CSPHAddressbookProxy::request28(const void *owner)
{
    attach(0x80000016, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(28);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}
