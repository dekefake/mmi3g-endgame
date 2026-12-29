/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN19CSPHTmcOnRouteProxy10newRequestEi=0x0906eeb0 _ZN19CSPHTmcOnRouteProxy8request0EPKvi=0x0906ef00 */
#include "CHBRequestProxy.h"

struct SSPHTmcOnRouteParams0 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSPHTmcOnRouteRequest0 : public CHBRequestMessage {
    SSPHTmcOnRouteParams0 m_data;
};

class CSPHTmcOnRouteProxy : public CHBRequestProxy {
public:
    int request0(const void *owner, int value);

private:
    CHBRequestMessage *newRequest(int kind);
};

int CSPHTmcOnRouteProxy::request0(const void *owner, int value)
{
    attach(0x80000000, ++m_sequence, owner);
    SSPHTmcOnRouteRequest0 *request = static_cast<SSPHTmcOnRouteRequest0 *>(newRequest(0));
    request->m_data.set0(value);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}
