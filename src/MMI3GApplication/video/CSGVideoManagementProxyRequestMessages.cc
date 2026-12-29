/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN23CSGVideoManagementProxy10newRequestEi=0x0847dcec _ZN23CSGVideoManagementProxy9request14ERK9CHBString=0x0847ddb8 _ZN9CHBStringaSERKS_=0x080641d0 */
#include "CHBString.h"
#include "CHBRequestProxy.h"

struct SSGVideoManagementParams14 {
    CHBString m_0;

    void set0(const CHBString &value) { m_0 = value; }
};

struct SSGVideoManagementRequest14 : public CHBRequestMessage {
    SSGVideoManagementParams14 m_data;
};

class CSGVideoManagementProxy : public CHBRequestProxy {
public:
    void request14(const CHBString &value);

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSGVideoManagementProxy::request14(const CHBString &value)
{
    SSGVideoManagementRequest14 *request = static_cast<SSGVideoManagementRequest14 *>(newRequest(14));
    request->m_data.set0(value);
    post(request);
}
