/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN21CSPHSwdlProgressProxy10newRequestEi=0x08726a68 _ZN21CSPHSwdlProgressProxy8request0ERK9CHBString=0x08726ab8 _ZN9CHBStringaSERKS_=0x080641d0 */
#include "CHBString.h"
#include "CHBRequestProxy.h"

struct SSPHSwdlProgressParams0 {
    CHBString m_0;

    void set0(const CHBString &value) { m_0 = value; }
};

struct SSPHSwdlProgressRequest0 : public CHBRequestMessage {
    SSPHSwdlProgressParams0 m_data;
};

class CSPHSwdlProgressProxy : public CHBRequestProxy {
public:
    void request0(const CHBString &value);

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSPHSwdlProgressProxy::request0(const CHBString &value)
{
    SSPHSwdlProgressRequest0 *request = static_cast<SSPHSwdlProgressRequest0 *>(newRequest(0));
    request->m_data.set0(value);
    post(request);
}
