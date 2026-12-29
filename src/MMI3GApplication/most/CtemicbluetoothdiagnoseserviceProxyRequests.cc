/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN35CtemicbluetoothdiagnoseserviceProxy10newRequestEi=0x0922d6ec _ZN35CtemicbluetoothdiagnoseserviceProxy8request2EPKv=0x0922d73c */
#include "CHBRequestProxy.h"

class CtemicbluetoothdiagnoseserviceProxy : public CHBRequestProxy {
public:
    int request2(const void *owner);

private:
    CHBRequestMessage *newRequest(int kind);
};

int CtemicbluetoothdiagnoseserviceProxy::request2(const void *owner)
{
    attach(0x80000002, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(2);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}
