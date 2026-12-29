/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CtemicscpSACProxy10newRequestEi=0x089ee4f0 _ZN17CtemicscpSACProxy8request2EPKv=0x089ee61c */
#include "CHBRequestProxy.h"

class CtemicscpSACProxy : public CHBRequestProxy {
public:
    int request2(const void *owner);

private:
    CHBRequestMessage *newRequest(int kind);
};

int CtemicscpSACProxy::request2(const void *owner)
{
    attach(0x80000002, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(2);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}
