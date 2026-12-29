/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17SGMapRGSArgument1aSERKS_=0x08340234 _ZN13CGMapRGSProxy10newRequestEi=0x08d25c74 _ZN13CGMapRGSProxy8request3Ev=0x08d25d08 _ZN13CGMapRGSProxy8request4ERK17SGMapRGSArgument1=0x08d25d30 _ZN13CGMapRGSProxy8request8EPKvi=0x08d25dec */
#include "CHBRequestProxy.h"

class SGMapRGSArgument1 {
public:
    SGMapRGSArgument1 &operator=(const SGMapRGSArgument1 &other);

private:
    int m_0;
};

struct SGMapRGSParams4 {
    int m_0[7];
    SGMapRGSArgument1 m_28;

    void set28(const SGMapRGSArgument1 &value) { m_28 = value; }
};

struct SGMapRGSRequest4 : public CHBRequestMessage {
    SGMapRGSParams4 m_data;
};

struct SGMapRGSParams8 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SGMapRGSRequest8 : public CHBRequestMessage {
    SGMapRGSParams8 m_data;
};

class CGMapRGSProxy : public CHBRequestProxy {
public:
    void request3();
    void request4(const SGMapRGSArgument1 &value);
    int request8(const void *owner, int value);

private:
    CHBRequestMessage *newRequest(int kind);
};

void CGMapRGSProxy::request3()
{
    post(newRequest(3));
}

void CGMapRGSProxy::request4(const SGMapRGSArgument1 &value)
{
    SGMapRGSRequest4 *request = static_cast<SGMapRGSRequest4 *>(newRequest(4));
    request->m_data.set28(value);
    post(request);
}

int CGMapRGSProxy::request8(const void *owner, int value)
{
    attach(0x80000000, ++m_sequence, owner);
    SGMapRGSRequest8 *request = static_cast<SGMapRGSRequest8 *>(newRequest(8));
    request->m_data.set0(value);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}
