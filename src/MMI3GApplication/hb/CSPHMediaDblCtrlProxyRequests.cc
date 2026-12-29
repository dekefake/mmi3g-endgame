/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN21CSPHMediaDblCtrlProxy10newRequestEi=0x0918a1b8 _ZN21CSPHMediaDblCtrlProxy8request0EPKvRKi=0x0918a208 */
#include "CHBRequestProxy.h"

struct SSPHMediaDblCtrlParams0 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSPHMediaDblCtrlRequest0 : public CHBRequestMessage {
    SSPHMediaDblCtrlParams0 m_data;
};

class CSPHMediaDblCtrlProxy : public CHBRequestProxy {
public:
    int request0(const void *owner, const int &value);

private:
    CHBRequestMessage *newRequest(int kind);
};

int CSPHMediaDblCtrlProxy::request0(const void *owner, const int &value)
{
    attach(0x80000000, ++m_sequence, owner);
    SSPHMediaDblCtrlRequest0 *request = static_cast<SSPHMediaDblCtrlRequest0 *>(newRequest(0));
    request->m_data.set0(value);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}
