/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CSPHBthsHmiCtrlProxy10newRequestEi=0x09140750 _ZN20CSPHBthsHmiCtrlProxy8request1EPKvRKi=0x091407d8 */
#include "CHBRequestProxy.h"

struct SSPHBthsHmiCtrlParams1 {
    int m_0;
    int m_4;

    void set4(const int &value) { m_4 = value; }
};

struct SSPHBthsHmiCtrlRequest1 : public CHBRequestMessage {
    SSPHBthsHmiCtrlParams1 m_data;
};

class CSPHBthsHmiCtrlProxy : public CHBRequestProxy {
public:
    int request1(const void *owner, const int &value);

private:
    CHBRequestMessage *newRequest(int kind);
};

int CSPHBthsHmiCtrlProxy::request1(const void *owner, const int &value)
{
    attach(0x80000000, ++m_sequence, owner);
    SSPHBthsHmiCtrlRequest1 *request = static_cast<SSPHBthsHmiCtrlRequest1 *>(newRequest(1));
    request->m_data.set4(value);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}
