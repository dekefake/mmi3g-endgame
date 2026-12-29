/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CGDTCPProxy10newRequestEi=0x08451240 _ZN11CGDTCPProxy8request1Ei=0x08451338 */
#include "CHBRequestProxy.h"

struct SGDTCPParams1 {
    int m_0[5];
    int m_20;

    void set20(const int &value) { m_20 = value; }
};

struct SGDTCPRequest1 : public CHBRequestMessage {
    SGDTCPParams1 m_data;
};

class CGDTCPProxy : public CHBRequestProxy {
public:
    void request1(int value);

private:
    CHBRequestMessage *newRequest(int kind);
};

void CGDTCPProxy::request1(int value)
{
    SGDTCPRequest1 *request = static_cast<SGDTCPRequest1 *>(newRequest(1));
    request->m_data.set20(value);
    post(request);
}
