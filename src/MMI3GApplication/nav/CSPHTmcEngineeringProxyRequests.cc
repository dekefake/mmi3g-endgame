/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN23CSPHTmcEngineeringProxy10newRequestEi=0x0906d70c _ZN23CSPHTmcEngineeringProxy8request0Ei=0x0906d75c _ZN23CSPHTmcEngineeringProxy8request2Ev=0x0906d7d0 */
#include "CHBRequestProxy.h"

struct SSPHTmcEngineeringParams0 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSPHTmcEngineeringRequest0 : public CHBRequestMessage {
    SSPHTmcEngineeringParams0 m_data;
};

class CSPHTmcEngineeringProxy : public CHBRequestProxy {
public:
    void request0(int value);
    void request2();

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSPHTmcEngineeringProxy::request0(int value)
{
    SSPHTmcEngineeringRequest0 *request = static_cast<SSPHTmcEngineeringRequest0 *>(newRequest(0));
    request->m_data.set0(value);
    post(request);
}

void CSPHTmcEngineeringProxy::request2()
{
    post(newRequest(2));
}
