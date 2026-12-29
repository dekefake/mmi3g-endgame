/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CHddMgrDebugIntProxy10newRequestEi=0x0853806c _ZN20CHddMgrDebugIntProxy8request4EPKvi=0x085381d8 */
#include "CHBRequestProxy.h"

struct SHddMgrDebugIntParams4 {
    int m_0[6];
    int m_24;

    void set24(const int &value) { m_24 = value; }
};

struct SHddMgrDebugIntRequest4 : public CHBRequestMessage {
    SHddMgrDebugIntParams4 m_data;
};

class CHddMgrDebugIntProxy : public CHBRequestProxy {
public:
    int request4(const void *owner, int value);

private:
    CHBRequestMessage *newRequest(int kind);
};

int CHddMgrDebugIntProxy::request4(const void *owner, int value)
{
    attach(0x80000004, ++m_sequence, owner);
    SHddMgrDebugIntRequest4 *request = static_cast<SHddMgrDebugIntRequest4 *>(newRequest(4));
    request->m_data.set24(value);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}
