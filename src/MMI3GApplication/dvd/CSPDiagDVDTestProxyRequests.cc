/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN19CSPDiagDVDTestProxy10newRequestEi=0x090802fc _ZN19CSPDiagDVDTestProxy8request1EPKv=0x090803a4 */
#include "CHBRequestProxy.h"

class CSPDiagDVDTestProxy : public CHBRequestProxy {
public:
    int request1(const void *owner);

private:
    CHBRequestMessage *newRequest(int kind);
};

int CSPDiagDVDTestProxy::request1(const void *owner)
{
    attach(0x80000001, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(1);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}
