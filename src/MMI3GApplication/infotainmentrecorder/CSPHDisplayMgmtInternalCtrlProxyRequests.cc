/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN32CSPHDisplayMgmtInternalCtrlProxy10newRequestEi=0x088d2b7c _ZN32CSPHDisplayMgmtInternalCtrlProxy8request1Ei=0x088d2c08 */
#include "CHBRequestProxy.h"

struct SSPHDisplayMgmtInternalCtrlParams1 {
    int m_0;
    int m_4;

    void set4(const int &value) { m_4 = value; }
};

struct SSPHDisplayMgmtInternalCtrlRequest1 : public CHBRequestMessage {
    SSPHDisplayMgmtInternalCtrlParams1 m_data;
};

class CSPHDisplayMgmtInternalCtrlProxy : public CHBRequestProxy {
public:
    void request1(int value);

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSPHDisplayMgmtInternalCtrlProxy::request1(int value)
{
    SSPHDisplayMgmtInternalCtrlRequest1 *request = static_cast<SSPHDisplayMgmtInternalCtrlRequest1 *>(newRequest(1));
    request->m_data.set4(value);
    post(request);
}
