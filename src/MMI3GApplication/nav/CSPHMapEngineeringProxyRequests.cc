/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN23CSPHMapEngineeringProxy10newRequestEi=0x09060794 _ZN23CSPHMapEngineeringProxy8request5Ei=0x090608fc */
#include "CHBRequestProxy.h"

struct SSPHMapEngineeringParams5 {
    int m_0[2];
    int m_8;

    void set8(const int &value) { m_8 = value; }
};

struct SSPHMapEngineeringRequest5 : public CHBRequestMessage {
    SSPHMapEngineeringParams5 m_data;
};

class CSPHMapEngineeringProxy : public CHBRequestProxy {
public:
    void request5(int value);

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSPHMapEngineeringProxy::request5(int value)
{
    SSPHMapEngineeringRequest5 *request = static_cast<SSPHMapEngineeringRequest5 *>(newRequest(5));
    request->m_data.set8(value);
    post(request);
}
