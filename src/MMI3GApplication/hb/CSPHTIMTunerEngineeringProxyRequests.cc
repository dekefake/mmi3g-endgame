/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN28CSPHTIMTunerEngineeringProxy10newRequestEi=0x091bac74 _ZN28CSPHTIMTunerEngineeringProxy8request1Ei=0x091bacc4 */
#include "CHBRequestProxy.h"

struct SSPHTIMTunerEngineeringParams1 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSPHTIMTunerEngineeringRequest1 : public CHBRequestMessage {
    SSPHTIMTunerEngineeringParams1 m_data;
};

class CSPHTIMTunerEngineeringProxy : public CHBRequestProxy {
public:
    void request1(int value);

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSPHTIMTunerEngineeringProxy::request1(int value)
{
    SSPHTIMTunerEngineeringRequest1 *request = static_cast<SSPHTIMTunerEngineeringRequest1 *>(newRequest(1));
    request->m_data.set0(value);
    post(request);
}
