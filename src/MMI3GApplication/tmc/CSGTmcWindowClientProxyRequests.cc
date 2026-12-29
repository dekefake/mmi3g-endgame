/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN27SSGTmcWindowClientArgument1aSERKS_=0x080ebff4 _ZN23CSGTmcWindowClientProxy10newRequestEi=0x080eba40 _ZN23CSGTmcWindowClientProxy8request0EPKvi=0x080eba94 _ZN23CSGTmcWindowClientProxy8request2Ev=0x080ebae4 _ZN23CSGTmcWindowClientProxy8request4ERK27SSGTmcWindowClientArgument1=0x080ec034 */
#include "CHBRequestProxy.h"

class SSGTmcWindowClientArgument1 {
public:
    SSGTmcWindowClientArgument1 &operator=(const SSGTmcWindowClientArgument1 &other);

private:
    int m_0;
};

struct SSGTmcWindowClientParams0 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSGTmcWindowClientRequest0 : public CHBRequestMessage {
    SSGTmcWindowClientParams0 m_data;
};

struct SSGTmcWindowClientParams4 {
    int m_0[54];
    SSGTmcWindowClientArgument1 m_216;

    void set216(const SSGTmcWindowClientArgument1 &value) { m_216 = value; }
};

struct SSGTmcWindowClientRequest4 : public CHBRequestMessage {
    SSGTmcWindowClientParams4 m_data;
};

class CSGTmcWindowClientProxy : public CHBRequestProxy {
public:
    int request0(const void *owner, int value);
    void request2();
    void request4(const SSGTmcWindowClientArgument1 &value);

private:
    CHBRequestMessage *newRequest(int kind);
};

int CSGTmcWindowClientProxy::request0(const void *owner, int value)
{
    attach(0x80000001, ++m_sequence, owner);
    SSGTmcWindowClientRequest0 *request = static_cast<SSGTmcWindowClientRequest0 *>(newRequest(0));
    request->m_data.set0(value);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

void CSGTmcWindowClientProxy::request2()
{
    post(newRequest(2));
}

void CSGTmcWindowClientProxy::request4(const SSGTmcWindowClientArgument1 &value)
{
    SSGTmcWindowClientRequest4 *request = static_cast<SSGTmcWindowClientRequest4 *>(newRequest(4));
    request->m_data.set216(value);
    post(request);
}
