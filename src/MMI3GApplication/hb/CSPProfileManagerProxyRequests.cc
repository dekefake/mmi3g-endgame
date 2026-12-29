/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN22CSPProfileManagerProxy10newRequestEi=0x091cd650 _ZN22CSPProfileManagerProxy8request0EPKvRK9CHBStringS4_S4_=0x091cd6a0 _ZN22CSPProfileManagerProxy8request3EPKv=0x091cd720 _ZN22CSPProfileManagerProxy8request2EPKv=0x091cd7c8 _ZN22CSPProfileManagerProxy8request4EPKv=0x091cd810 _ZN9CHBStringaSERKS_=0x080641d0 */
#include "CHBString.h"
#include "CHBRequestProxy.h"

struct SSPProfileManagerParams0 {
    CHBString m_0;
    CHBString m_4;
    CHBString m_8;

    void set0(const CHBString &value) { m_0 = value; }
    void set4(const CHBString &value) { m_4 = value; }
    void set8(const CHBString &value) { m_8 = value; }
};

struct SSPProfileManagerRequest0 : public CHBRequestMessage {
    SSPProfileManagerParams0 m_data;
};

class CSPProfileManagerProxy : public CHBRequestProxy {
public:
    int request0(const void *owner, const CHBString &value1, const CHBString &value2, const CHBString &value3);
    int request3(const void *owner);
    int request2(const void *owner);
    int request4(const void *owner);

private:
    CHBRequestMessage *newRequest(int kind);
};

int CSPProfileManagerProxy::request0(const void *owner, const CHBString &value1, const CHBString &value2, const CHBString &value3)
{
    attach(0x80000000, ++m_sequence, owner);
    SSPProfileManagerRequest0 *request = static_cast<SSPProfileManagerRequest0 *>(newRequest(0));
    request->m_data.set0(value1);
    request->m_data.set4(value2);
    request->m_data.set8(value3);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPProfileManagerProxy::request3(const void *owner)
{
    attach(0x80000003, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(3);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPProfileManagerProxy::request2(const void *owner)
{
    attach(0x80000002, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(2);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPProfileManagerProxy::request4(const void *owner)
{
    attach(0x80000004, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(4);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}
