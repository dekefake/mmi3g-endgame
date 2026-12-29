/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CSPHConManProxy10newRequestEi=0x09167564 _ZN15CSPHConManProxy8request0EPKv=0x091675b4 */
#include "CHBRequestProxy.h"

class CSPHConManProxy : public CHBRequestProxy {
public:
    int request0(const void *owner);

private:
    CHBRequestMessage *newRequest(int kind);
};

int CSPHConManProxy::request0(const void *owner)
{
    attach(0x80000000, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(0);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}
