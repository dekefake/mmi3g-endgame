/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN25SSGTmcDataClientArgument1aSERKS_=0x080f0658 _ZN21CSGTmcDataClientProxy10newRequestEi=0x080eff74 _ZN21CSGTmcDataClientProxy8request1Ev=0x080f002c _ZN21CSGTmcDataClientProxy8request3EPKv=0x080f0054 _ZN21CSGTmcDataClientProxy8request4ERK25SSGTmcDataClientArgument1=0x080f0674 */
#include "CHBRequestProxy.h"

class SSGTmcDataClientArgument1 {
public:
    void operator=(const SSGTmcDataClientArgument1 &other);

private:
    int m_0;
};

struct SSGTmcDataClientParams4 {
    SSGTmcDataClientArgument1 m_0;

    void set0(const SSGTmcDataClientArgument1 &value) { m_0 = value; }
};

struct SSGTmcDataClientRequest4 : public CHBRequestMessage {
    SSGTmcDataClientParams4 m_data;
};

class CSGTmcDataClientProxy : public CHBRequestProxy {
public:
    void request1();
    int request3(const void *owner);
    void request4(const SSGTmcDataClientArgument1 &value);

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSGTmcDataClientProxy::request1()
{
    post(newRequest(1));
}

int CSGTmcDataClientProxy::request3(const void *owner)
{
    attach(0x80000001, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(3);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

void CSGTmcDataClientProxy::request4(const SSGTmcDataClientArgument1 &value)
{
    SSGTmcDataClientRequest4 *request = static_cast<SSGTmcDataClientRequest4 *>(newRequest(4));
    request->m_data.set0(value);
    post(request);
}
