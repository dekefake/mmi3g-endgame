/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CSPHCallListsProxy10newRequestEi=0x09142c68 _ZN18CSPHCallListsProxy8request0Ev=0x09142cb8 _ZN18CSPHCallListsProxy8request1ERKi=0x09142ce0 _ZN18CSPHCallListsProxy8request3Ei=0x09142d54 */
#include "CHBRequestProxy.h"

struct SSPHCallListsParams1 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSPHCallListsRequest1 : public CHBRequestMessage {
    SSPHCallListsParams1 m_data;
};

struct SSPHCallListsParams3 {
    int m_0[3];
    int m_12;

    void set12(const int &value) { m_12 = value; }
};

struct SSPHCallListsRequest3 : public CHBRequestMessage {
    SSPHCallListsParams3 m_data;
};

class CSPHCallListsProxy : public CHBRequestProxy {
public:
    void request0();
    void request1(const int &value);
    void request3(int value);

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSPHCallListsProxy::request0()
{
    post(newRequest(0));
}

void CSPHCallListsProxy::request1(const int &value)
{
    SSPHCallListsRequest1 *request = static_cast<SSPHCallListsRequest1 *>(newRequest(1));
    request->m_data.set0(value);
    post(request);
}

void CSPHCallListsProxy::request3(int value)
{
    SSPHCallListsRequest3 *request = static_cast<SSPHCallListsRequest3 *>(newRequest(3));
    request->m_data.set12(value);
    post(request);
}
