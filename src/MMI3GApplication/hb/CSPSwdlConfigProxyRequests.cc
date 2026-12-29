/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CSPSwdlConfigProxy10newRequestEi=0x08608380 _ZN18CSPSwdlConfigProxy8request4EPKv=0x08608430 */
#include "CHBRequestProxy.h"

class CSPSwdlConfigProxy : public CHBRequestProxy {
public:
    int request4(const void *owner);

private:
    CHBRequestMessage *newRequest(int kind);
};

int CSPSwdlConfigProxy::request4(const void *owner)
{
    attach(0x80000000, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(4);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}
