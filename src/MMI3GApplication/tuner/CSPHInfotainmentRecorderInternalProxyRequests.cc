/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN37CSPHInfotainmentRecorderInternalProxy10newRequestEi=0x0917fdec _ZN37CSPHInfotainmentRecorderInternalProxy8request0ERKi=0x0917fe3c */
#include "CHBRequestProxy.h"

struct SSPHInfotainmentRecorderInternalParams0 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSPHInfotainmentRecorderInternalRequest0 : public CHBRequestMessage {
    SSPHInfotainmentRecorderInternalParams0 m_data;
};

class CSPHInfotainmentRecorderInternalProxy : public CHBRequestProxy {
public:
    void request0(const int &value);

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSPHInfotainmentRecorderInternalProxy::request0(const int &value)
{
    SSPHInfotainmentRecorderInternalRequest0 *request = static_cast<SSPHInfotainmentRecorderInternalRequest0 *>(newRequest(0));
    request->m_data.set0(value);
    post(request);
}
