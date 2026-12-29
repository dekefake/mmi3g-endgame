/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN21CSPHMediaMMECtrlProxy10newRequestEi=0x0918b650 _ZN21CSPHMediaMMECtrlProxy8request0Ev=0x0918b6a0 _ZN21CSPHMediaMMECtrlProxy8request1EPKv=0x0918b6c8 */
#include "CHBRequestProxy.h"

class CSPHMediaMMECtrlProxy : public CHBRequestProxy {
public:
    void request0();
    int request1(const void *owner);

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSPHMediaMMECtrlProxy::request0()
{
    post(newRequest(0));
}

int CSPHMediaMMECtrlProxy::request1(const void *owner)
{
    attach(0x80000001, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(1);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}
