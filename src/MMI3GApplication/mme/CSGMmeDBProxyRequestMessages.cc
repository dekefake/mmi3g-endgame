/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CSGMmeDBProxy10newRequestEi=0x08455fd8 _ZN13CSGMmeDBProxy8request1Ev=0x084560b0 _ZN13CSGMmeDBProxy8request3Ev=0x08456130 _ZN13CSGMmeDBProxy8request4EPKv=0x08456158 */
#include "CHBRequestProxy.h"

class CSGMmeDBProxy : public CHBRequestProxy {
public:
    void request1();
    void request3();
    int request4(const void *owner);

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSGMmeDBProxy::request1()
{
    post(newRequest(1));
}

void CSGMmeDBProxy::request3()
{
    post(newRequest(3));
}

int CSGMmeDBProxy::request4(const void *owner)
{
    attach(0x80000002, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(4);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}
