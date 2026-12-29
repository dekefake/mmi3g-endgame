/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CSPHSwdlLoggingProxy10newRequestEi=0x08723c44 _ZN20CSPHSwdlLoggingProxy8request1EPKv=0x08723c94 _ZN20CSPHSwdlLoggingProxy8request3EPKv=0x08723d78 _ZN20CSPHSwdlLoggingProxy8request4EPKv=0x08723dc0 */
#include "CHBRequestProxy.h"

class CSPHSwdlLoggingProxy : public CHBRequestProxy {
public:
    int request1(const void *owner);
    int request3(const void *owner);
    int request4(const void *owner);

private:
    CHBRequestMessage *newRequest(int kind);
};

int CSPHSwdlLoggingProxy::request1(const void *owner)
{
    attach(0x80000000, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(1);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPHSwdlLoggingProxy::request3(const void *owner)
{
    attach(0x80000002, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(3);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPHSwdlLoggingProxy::request4(const void *owner)
{
    attach(0x80000003, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(4);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}
