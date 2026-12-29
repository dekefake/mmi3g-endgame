/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CGMapJVProxy10newRequestEi=0x08d22dd8 _ZN12CGMapJVProxy8request0Ei=0x08d22e28 _ZN12CGMapJVProxy8request2Ev=0x08d22e9c */
#include "CHBRequestProxy.h"

struct SGMapJVParams0 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SGMapJVRequest0 : public CHBRequestMessage {
    SGMapJVParams0 m_data;
};

class CGMapJVProxy : public CHBRequestProxy {
public:
    void request0(int value);
    void request2();

private:
    CHBRequestMessage *newRequest(int kind);
};

void CGMapJVProxy::request0(int value)
{
    SGMapJVRequest0 *request = static_cast<SGMapJVRequest0 *>(newRequest(0));
    request->m_data.set0(value);
    post(request);
}

void CGMapJVProxy::request2()
{
    post(newRequest(2));
}
