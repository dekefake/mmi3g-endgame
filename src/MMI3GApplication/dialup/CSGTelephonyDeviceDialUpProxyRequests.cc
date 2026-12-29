/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN29CSGTelephonyDeviceDialUpProxy10newRequestEi=0x08fdd218 _ZN29CSGTelephonyDeviceDialUpProxy8request1EPKv=0x08fdd2f4 */
#include "CHBRequestProxy.h"

class CSGTelephonyDeviceDialUpProxy : public CHBRequestProxy {
public:
    int request1(const void *owner);

private:
    CHBRequestMessage *newRequest(int kind);
};

int CSGTelephonyDeviceDialUpProxy::request1(const void *owner)
{
    attach(0x80000001, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(1);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}
