/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CSPHMedialistProxy10newRequestEi=0x0918d6e4 _ZN18CSPHMedialistProxy8request0Ei=0x0918d734 */
#include "CHBRequestProxy.h"

struct SSPHMedialistParams0 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSPHMedialistRequest0 : public CHBRequestMessage {
    SSPHMedialistParams0 m_data;
};

class CSPHMedialistProxy : public CHBRequestProxy {
public:
    void request0(int value);

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSPHMedialistProxy::request0(int value)
{
    SSPHMedialistRequest0 *request = static_cast<SSPHMedialistRequest0 *>(newRequest(0));
    request->m_data.set0(value);
    post(request);
}
