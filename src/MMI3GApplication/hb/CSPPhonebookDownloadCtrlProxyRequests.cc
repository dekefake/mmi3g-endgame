/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN29CSPPhonebookDownloadCtrlProxy10newRequestEi=0x091cb684 _ZN29CSPPhonebookDownloadCtrlProxy8request1EPKv=0x091cb6d4 */
#include "CHBRequestProxy.h"

class CSPPhonebookDownloadCtrlProxy : public CHBRequestProxy {
public:
    int request1(const void *owner);

private:
    CHBRequestMessage *newRequest(int kind);
};

int CSPPhonebookDownloadCtrlProxy::request1(const void *owner)
{
    attach(0x80000000, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(1);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}
