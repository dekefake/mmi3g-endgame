/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CSGTmcWndCmdProxy10newRequestEi=0x08d5f12c _ZN17CSGTmcWndCmdProxy8request0ERKi=0x08d5f180 */
#include "CHBRequestProxy.h"

struct SSGTmcWndCmdParams0 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSGTmcWndCmdRequest0 : public CHBRequestMessage {
    SSGTmcWndCmdParams0 m_data;
};

class CSGTmcWndCmdProxy : public CHBRequestProxy {
public:
    void request0(const int &value);

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSGTmcWndCmdProxy::request0(const int &value)
{
    SSGTmcWndCmdRequest0 *request = static_cast<SSGTmcWndCmdRequest0 *>(newRequest(0));
    request->m_data.set0(value);
    post(request);
}
