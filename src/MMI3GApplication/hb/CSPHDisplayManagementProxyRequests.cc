/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN30SSPHDisplayManagementArgument1aSERKS_=0x090c7bb0 _ZN26CSPHDisplayManagementProxy10newRequestEi=0x0917b488 _ZN26CSPHDisplayManagementProxy9request18Ei=0x0917b6a4 _ZN26CSPHDisplayManagementProxy9request19Ei=0x0917b6dc _ZN26CSPHDisplayManagementProxy8request8EPKvi=0x0917b758 _ZN26CSPHDisplayManagementProxy8request0ERK30SSPHDisplayManagementArgument1=0x0917be14 */
#include "CHBRequestProxy.h"

class SSPHDisplayManagementArgument1 {
public:
    SSPHDisplayManagementArgument1 &operator=(const SSPHDisplayManagementArgument1 &other);

private:
    int m_0;
};

struct SSPHDisplayManagementParams18 {
    int m_0[9];
    int m_36;

    void set36(const int &value) { m_36 = value; }
};

struct SSPHDisplayManagementRequest18 : public CHBRequestMessage {
    SSPHDisplayManagementParams18 m_data;
};

struct SSPHDisplayManagementParams19 {
    int m_0[9];
    int m_36;

    void set36(const int &value) { m_36 = value; }
};

struct SSPHDisplayManagementRequest19 : public CHBRequestMessage {
    SSPHDisplayManagementParams19 m_data;
};

struct SSPHDisplayManagementParams8 {
    int m_0[9];
    int m_36;

    void set36(const int &value) { m_36 = value; }
};

struct SSPHDisplayManagementRequest8 : public CHBRequestMessage {
    SSPHDisplayManagementParams8 m_data;
};

struct SSPHDisplayManagementParams0 {
    SSPHDisplayManagementArgument1 m_0;

    void set0(const SSPHDisplayManagementArgument1 &value) { m_0 = value; }
};

struct SSPHDisplayManagementRequest0 : public CHBRequestMessage {
    SSPHDisplayManagementParams0 m_data;
};

class CSPHDisplayManagementProxy : public CHBRequestProxy {
public:
    void request18(int value);
    void request19(int value);
    int request8(const void *owner, int value);
    void request0(const SSPHDisplayManagementArgument1 &value);

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSPHDisplayManagementProxy::request18(int value)
{
    SSPHDisplayManagementRequest18 *request = static_cast<SSPHDisplayManagementRequest18 *>(newRequest(18));
    request->m_data.set36(value);
    post(request);
}

void CSPHDisplayManagementProxy::request19(int value)
{
    SSPHDisplayManagementRequest19 *request = static_cast<SSPHDisplayManagementRequest19 *>(newRequest(19));
    request->m_data.set36(value);
    post(request);
}

int CSPHDisplayManagementProxy::request8(const void *owner, int value)
{
    attach(0x80000004, ++m_sequence, owner);
    SSPHDisplayManagementRequest8 *request = static_cast<SSPHDisplayManagementRequest8 *>(newRequest(8));
    request->m_data.set36(value);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

void CSPHDisplayManagementProxy::request0(const SSPHDisplayManagementArgument1 &value)
{
    SSPHDisplayManagementRequest0 *request = static_cast<SSPHDisplayManagementRequest0 *>(newRequest(0));
    request->m_data.set0(value);
    post(request);
}
