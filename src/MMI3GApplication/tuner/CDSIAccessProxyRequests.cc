/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CDSIAccessProxy10newRequestEi=0x09088c94 _ZN15CDSIAccessProxy8request0ERK9CHBString=0x09088ce4 _ZN9CHBStringaSERKS_=0x080641d0 */
#include "CHBString.h"
#include "CHBRequestProxy.h"

struct SDSIAccessParams0 {
    CHBString m_0;

    void set0(const CHBString &value) { m_0 = value; }
};

struct SDSIAccessRequest0 : public CHBRequestMessage {
    SDSIAccessParams0 m_data;
};

class CDSIAccessProxy : public CHBRequestProxy {
public:
    void request0(const CHBString &value);

private:
    CHBRequestMessage *newRequest(int kind);
};

void CDSIAccessProxy::request0(const CHBString &value)
{
    SDSIAccessRequest0 *request = static_cast<SDSIAccessRequest0 *>(newRequest(0));
    request->m_data.set0(value);
    post(request);
}
