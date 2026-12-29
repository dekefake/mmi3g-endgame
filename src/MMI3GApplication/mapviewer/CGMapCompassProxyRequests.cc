/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CGMapCompassProxy10newRequestEi=0x08d22dd8 _ZN17CGMapCompassProxy8request0Ei=0x08d22e28 _ZN17CGMapCompassProxy8request2Ev=0x08d22e9c */
#include "CHBRequestProxy.h"

struct SGMapCompassParams0 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SGMapCompassRequest0 : public CHBRequestMessage {
    SGMapCompassParams0 m_data;
};

class CGMapCompassProxy : public CHBRequestProxy {
public:
    void request0(int value);
    void request2();

private:
    CHBRequestMessage *newRequest(int kind);
};

void CGMapCompassProxy::request0(int value)
{
    SGMapCompassRequest0 *request = static_cast<SGMapCompassRequest0 *>(newRequest(0));
    request->m_data.set0(value);
    post(request);
}

void CGMapCompassProxy::request2()
{
    post(newRequest(2));
}
