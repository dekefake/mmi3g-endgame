/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CGDTCPDebugProxy10newRequestEi=0x0844e9ec _ZN16CGDTCPDebugProxy8request1Ei=0x0844eb5c _ZN16CGDTCPDebugProxy8request4Ev=0x0844ebe0 _ZN16CGDTCPDebugProxy8request5Ev=0x0844ec08 _ZN16CGDTCPDebugProxy8request6Ev=0x0844ec30 */
#include "CHBRequestProxy.h"

struct SGDTCPDebugParams1 {
    int m_0[7];
    int m_28;

    void set28(const int &value) { m_28 = value; }
};

struct SGDTCPDebugRequest1 : public CHBRequestMessage {
    SGDTCPDebugParams1 m_data;
};

class CGDTCPDebugProxy : public CHBRequestProxy {
public:
    void request1(int value);
    void request4();
    void request5();
    void request6();

private:
    CHBRequestMessage *newRequest(int kind);
};

void CGDTCPDebugProxy::request1(int value)
{
    SGDTCPDebugRequest1 *request = static_cast<SGDTCPDebugRequest1 *>(newRequest(1));
    request->m_data.set28(value);
    post(request);
}

void CGDTCPDebugProxy::request4()
{
    post(newRequest(4));
}

void CGDTCPDebugProxy::request5()
{
    post(newRequest(5));
}

void CGDTCPDebugProxy::request6()
{
    post(newRequest(6));
}
