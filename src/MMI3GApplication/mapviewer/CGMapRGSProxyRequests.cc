/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CGMapRGSProxy10newRequestEi=0x08d24660 _ZN13CGMapRGSProxy9request13EPKvi=0x08d246b4 _ZN13CGMapRGSProxy8request2Ev=0x08d24744 _ZN13CGMapRGSProxy8request6ERK9CHBString=0x08d247e4 _ZN13CGMapRGSProxy9request11ERK9CHBString=0x08d2491c _ZN9CHBStringaSERKS_=0x080641d0 */
#include "CHBString.h"
#include "CHBRequestProxy.h"

struct SGMapRGSParams13 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SGMapRGSRequest13 : public CHBRequestMessage {
    SGMapRGSParams13 m_data;
};

struct SGMapRGSParams6 {
    int m_0[7];
    CHBString m_28;

    void set28(const CHBString &value) { m_28 = value; }
};

struct SGMapRGSRequest6 : public CHBRequestMessage {
    SGMapRGSParams6 m_data;
};

struct SGMapRGSParams11 {
    int m_0[14];
    CHBString m_56;

    void set56(const CHBString &value) { m_56 = value; }
};

struct SGMapRGSRequest11 : public CHBRequestMessage {
    SGMapRGSParams11 m_data;
};

class CGMapRGSProxy : public CHBRequestProxy {
public:
    int request13(const void *owner, int value);
    void request2();
    void request6(const CHBString &value);
    void request11(const CHBString &value);

private:
    CHBRequestMessage *newRequest(int kind);
};

int CGMapRGSProxy::request13(const void *owner, int value)
{
    attach(0x80000000, ++m_sequence, owner);
    SGMapRGSRequest13 *request = static_cast<SGMapRGSRequest13 *>(newRequest(13));
    request->m_data.set0(value);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

void CGMapRGSProxy::request2()
{
    post(newRequest(2));
}

void CGMapRGSProxy::request6(const CHBString &value)
{
    SGMapRGSRequest6 *request = static_cast<SGMapRGSRequest6 *>(newRequest(6));
    request->m_data.set28(value);
    post(request);
}

void CGMapRGSProxy::request11(const CHBString &value)
{
    SGMapRGSRequest11 *request = static_cast<SGMapRGSRequest11 *>(newRequest(11));
    request->m_data.set56(value);
    post(request);
}
