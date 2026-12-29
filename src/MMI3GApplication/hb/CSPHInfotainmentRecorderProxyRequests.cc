/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN29CSPHInfotainmentRecorderProxy10newRequestEi=0x0917e3e4 _ZN29CSPHInfotainmentRecorderProxy8request0ERK9CHBString=0x0917e438 _ZN9CHBStringaSERKS_=0x080641d0 */
#include "CHBString.h"
#include "CHBRequestProxy.h"

struct SSPHInfotainmentRecorderParams0 {
    CHBString m_0;

    void set0(const CHBString &value) { m_0 = value; }
};

struct SSPHInfotainmentRecorderRequest0 : public CHBRequestMessage {
    SSPHInfotainmentRecorderParams0 m_data;
};

class CSPHInfotainmentRecorderProxy : public CHBRequestProxy {
public:
    void request0(const CHBString &value);

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSPHInfotainmentRecorderProxy::request0(const CHBString &value)
{
    SSPHInfotainmentRecorderRequest0 *request = static_cast<SSPHInfotainmentRecorderRequest0 *>(newRequest(0));
    request->m_data.set0(value);
    post(request);
}
