/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16SGMapIZArgument1aSERKS_=0x08340234 _ZN12CGMapIZProxy10newRequestEi=0x08d25c74 _ZN12CGMapIZProxy8request3Ev=0x08d25d08 _ZN12CGMapIZProxy8request4ERK16SGMapIZArgument1=0x08d25d30 _ZN12CGMapIZProxy8request8EPKvi=0x08d25dec */
#include "CHBRequestProxy.h"

class SGMapIZArgument1 {
public:
    SGMapIZArgument1 &operator=(const SGMapIZArgument1 &other);

private:
    int m_0;
};

struct SGMapIZParams4 {
    int m_0[7];
    SGMapIZArgument1 m_28;

    void set28(const SGMapIZArgument1 &value) { m_28 = value; }
};

struct SGMapIZRequest4 : public CHBRequestMessage {
    SGMapIZParams4 m_data;
};

struct SGMapIZParams8 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SGMapIZRequest8 : public CHBRequestMessage {
    SGMapIZParams8 m_data;
};

class CGMapIZProxy : public CHBRequestProxy {
public:
    void request3();
    void request4(const SGMapIZArgument1 &value);
    int request8(const void *owner, int value);

private:
    CHBRequestMessage *newRequest(int kind);
};

void CGMapIZProxy::request3()
{
    post(newRequest(3));
}

void CGMapIZProxy::request4(const SGMapIZArgument1 &value)
{
    SGMapIZRequest4 *request = static_cast<SGMapIZRequest4 *>(newRequest(4));
    request->m_data.set28(value);
    post(request);
}

int CGMapIZProxy::request8(const void *owner, int value)
{
    attach(0x80000000, ++m_sequence, owner);
    SGMapIZRequest8 *request = static_cast<SGMapIZRequest8 *>(newRequest(8));
    request->m_data.set0(value);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}
