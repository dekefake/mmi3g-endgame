/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CSPDiagSerProxy10newRequestEi=0x085f3628 _ZN15CSPDiagSerProxy8request0Ev=0x085f3678 _ZN15CSPDiagSerProxy8request1Ev=0x085f36a0 _ZN15CSPDiagSerProxy8request2EPKv=0x085f36c8 _ZN15CSPDiagSerProxy8request3Ev=0x085f3710 _ZN15CSPDiagSerProxy8request4Ev=0x085f3738 _ZN15CSPDiagSerProxy8request5Ev=0x085f3760 */
#include "CHBRequestProxy.h"

class CSPDiagSerProxy : public CHBRequestProxy {
public:
    void request0();
    void request1();
    int request2(const void *owner);
    void request3();
    void request4();
    void request5();

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSPDiagSerProxy::request0()
{
    post(newRequest(0));
}

void CSPDiagSerProxy::request1()
{
    post(newRequest(1));
}

int CSPDiagSerProxy::request2(const void *owner)
{
    attach(0x80000000, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(2);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

void CSPDiagSerProxy::request3()
{
    post(newRequest(3));
}

void CSPDiagSerProxy::request4()
{
    post(newRequest(4));
}

void CSPDiagSerProxy::request5()
{
    post(newRequest(5));
}
