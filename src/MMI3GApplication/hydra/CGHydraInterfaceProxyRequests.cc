/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fomit-frame-pointer */
/* asmtree-syms: _ZN21CGHydraInterfaceProxy10newRequestEi=0x08c8970c _ZN21CGHydraInterfaceProxy8request0EPKvRKi=0x08c89750 */
#include "CHBRequestProxy.h"

struct SGHydraInterfaceParams0 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SGHydraInterfaceRequest0 : public CHBRequestMessage {
    SGHydraInterfaceParams0 m_data;
};

class CGHydraInterfaceProxy : public CHBRequestProxy {
public:
    int request0(const void *owner, const int &value);

private:
    CHBRequestMessage *newRequest(int kind);
};

int CGHydraInterfaceProxy::request0(const void *owner, const int &value)
{
    attach(0x80000000, ++m_sequence, owner);
    SGHydraInterfaceRequest0 *request = static_cast<SGHydraInterfaceRequest0 *>(newRequest(0));
    request->m_data.set0(value);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}
