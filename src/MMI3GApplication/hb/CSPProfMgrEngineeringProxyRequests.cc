/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN26CSPProfMgrEngineeringProxy10newRequestEi=0x091d2cd4 _ZN26CSPProfMgrEngineeringProxy8request0Ei=0x091d2d24 */
#include "CHBRequestProxy.h"

struct SSPProfMgrEngineeringParams0 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSPProfMgrEngineeringRequest0 : public CHBRequestMessage {
    SSPProfMgrEngineeringParams0 m_data;
};

class CSPProfMgrEngineeringProxy : public CHBRequestProxy {
public:
    void request0(int value);

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSPProfMgrEngineeringProxy::request0(int value)
{
    SSPProfMgrEngineeringRequest0 *request = static_cast<SSPProfMgrEngineeringRequest0 *>(newRequest(0));
    request->m_data.set0(value);
    post(request);
}
