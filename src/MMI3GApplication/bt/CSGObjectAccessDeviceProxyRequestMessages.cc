/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN26CSGObjectAccessDeviceProxy10newRequestEi=0x084c8880 _ZN26CSGObjectAccessDeviceProxy9request26EPKv=0x084c89a0 _ZN26CSGObjectAccessDeviceProxy9request49EPKv=0x084c8bd4 */
#include "CHBRequestProxy.h"

class CSGObjectAccessDeviceProxy : public CHBRequestProxy {
public:
    int request26(const void *owner);
    int request49(const void *owner);

private:
    CHBRequestMessage *newRequest(int kind);
};

int CSGObjectAccessDeviceProxy::request26(const void *owner)
{
    attach(0x8000001a, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(26);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSGObjectAccessDeviceProxy::request49(const void *owner)
{
    attach(0x80000031, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(49);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}
