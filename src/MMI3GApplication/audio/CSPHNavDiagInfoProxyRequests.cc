/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CSPHNavDiagInfoProxy10newRequestEi=0x09069380 _ZN20CSPHNavDiagInfoProxy8request0ERKi=0x090693d0 _ZN20CSPHNavDiagInfoProxy8request1Ev=0x09069404 */
#include "CHBRequestProxy.h"

struct SSPHNavDiagInfoParams0 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSPHNavDiagInfoRequest0 : public CHBRequestMessage {
    SSPHNavDiagInfoParams0 m_data;
};

class CSPHNavDiagInfoProxy : public CHBRequestProxy {
public:
    void request0(const int &value);
    void request1();

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSPHNavDiagInfoProxy::request0(const int &value)
{
    SSPHNavDiagInfoRequest0 *request = static_cast<SSPHNavDiagInfoRequest0 *>(newRequest(0));
    request->m_data.set0(value);
    post(request);
}

void CSPHNavDiagInfoProxy::request1()
{
    post(newRequest(1));
}
