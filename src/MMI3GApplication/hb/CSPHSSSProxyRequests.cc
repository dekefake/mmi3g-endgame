/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CSPHSSSProxy10newRequestEi=0x091b02b4 _ZN12CSPHSSSProxy8request0ERK9CHBString=0x091b0304 _ZN9CHBStringaSERKS_=0x080641d0 */
#include "CHBString.h"
#include "CHBRequestProxy.h"

struct SSPHSSSParams0 {
    CHBString m_0;

    void set0(const CHBString &value) { m_0 = value; }
};

struct SSPHSSSRequest0 : public CHBRequestMessage {
    SSPHSSSParams0 m_data;
};

class CSPHSSSProxy : public CHBRequestProxy {
public:
    void request0(const CHBString &value);

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSPHSSSProxy::request0(const CHBString &value)
{
    SSPHSSSRequest0 *request = static_cast<SSPHSSSRequest0 *>(newRequest(0));
    request->m_data.set0(value);
    post(request);
}
