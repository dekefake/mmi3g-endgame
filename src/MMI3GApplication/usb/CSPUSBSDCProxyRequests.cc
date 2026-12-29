/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CSPUSBSDCProxy10newRequestEi=0x089bdcf0 _ZN14CSPUSBSDCProxy8request1EPKvi=0x089bdda4 _ZN14CSPUSBSDCProxy8request2EPKv=0x089bddf4 */
#include "CHBRequestProxy.h"

struct SSPUSBSDCParams1 {
    int m_0;
    int m_4;

    void set4(const int &value) { m_4 = value; }
};

struct SSPUSBSDCRequest1 : public CHBRequestMessage {
    SSPUSBSDCParams1 m_data;
};

class CSPUSBSDCProxy : public CHBRequestProxy {
public:
    int request1(const void *owner, int value);
    int request2(const void *owner);

private:
    CHBRequestMessage *newRequest(int kind);
};

int CSPUSBSDCProxy::request1(const void *owner, int value)
{
    attach(0x80000002, ++m_sequence, owner);
    SSPUSBSDCRequest1 *request = static_cast<SSPUSBSDCRequest1 *>(newRequest(1));
    request->m_data.set4(value);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPUSBSDCProxy::request2(const void *owner)
{
    attach(0x80000003, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(2);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}
