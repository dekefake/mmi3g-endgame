/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CSPSmsForBthsProxy10newRequestEi=0x0895d830 _ZN18CSPSmsForBthsProxy8request0EPKvi=0x0895d880 */
#include "CHBRequestProxy.h"

struct SSPSmsForBthsParams0 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSPSmsForBthsRequest0 : public CHBRequestMessage {
    SSPSmsForBthsParams0 m_data;
};

class CSPSmsForBthsProxy : public CHBRequestProxy {
public:
    int request0(const void *owner, int value);

private:
    CHBRequestMessage *newRequest(int kind);
};

int CSPSmsForBthsProxy::request0(const void *owner, int value)
{
    attach(0x80000000, ++m_sequence, owner);
    SSPSmsForBthsRequest0 *request = static_cast<SSPSmsForBthsRequest0 *>(newRequest(0));
    request->m_data.set0(value);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}
