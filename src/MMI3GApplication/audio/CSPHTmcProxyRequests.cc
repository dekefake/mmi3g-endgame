/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CSPHTmcProxy10newRequestEi=0x0906b590 _ZN12CSPHTmcProxy8request0EPKvi=0x0906b5e0 */
#include "CHBRequestProxy.h"

struct SSPHTmcParams0 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSPHTmcRequest0 : public CHBRequestMessage {
    SSPHTmcParams0 m_data;
};

class CSPHTmcProxy : public CHBRequestProxy {
public:
    int request0(const void *owner, int value);

private:
    CHBRequestMessage *newRequest(int kind);
};

int CSPHTmcProxy::request0(const void *owner, int value)
{
    attach(0x80000001, ++m_sequence, owner);
    SSPHTmcRequest0 *request = static_cast<SSPHTmcRequest0 *>(newRequest(0));
    request->m_data.set0(value);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}
