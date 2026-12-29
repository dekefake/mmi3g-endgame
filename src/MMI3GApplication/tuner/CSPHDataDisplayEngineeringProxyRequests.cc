/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN31CSPHDataDisplayEngineeringProxy10newRequestEi=0x09173dc4 _ZN31CSPHDataDisplayEngineeringProxy8request0Ev=0x09173e14 _ZN31CSPHDataDisplayEngineeringProxy8request1Ei=0x09173e3c _ZN31CSPHDataDisplayEngineeringProxy8request2Ev=0x09173e70 */
#include "CHBRequestProxy.h"

struct SSPHDataDisplayEngineeringParams1 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSPHDataDisplayEngineeringRequest1 : public CHBRequestMessage {
    SSPHDataDisplayEngineeringParams1 m_data;
};

class CSPHDataDisplayEngineeringProxy : public CHBRequestProxy {
public:
    void request0();
    void request1(int value);
    void request2();

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSPHDataDisplayEngineeringProxy::request0()
{
    post(newRequest(0));
}

void CSPHDataDisplayEngineeringProxy::request1(int value)
{
    SSPHDataDisplayEngineeringRequest1 *request = static_cast<SSPHDataDisplayEngineeringRequest1 *>(newRequest(1));
    request->m_data.set0(value);
    post(request);
}

void CSPHDataDisplayEngineeringProxy::request2()
{
    post(newRequest(2));
}
