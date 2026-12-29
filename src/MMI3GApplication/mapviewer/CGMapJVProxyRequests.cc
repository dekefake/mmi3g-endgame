/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CGMapJVProxy10newRequestEi=0x08d24660 _ZN12CGMapJVProxy9request13EPKvi=0x08d246b4 _ZN12CGMapJVProxy8request2Ev=0x08d24744 _ZN12CGMapJVProxy8request6ERK9CHBString=0x08d247e4 _ZN12CGMapJVProxy9request11ERK9CHBString=0x08d2491c _ZN9CHBStringaSERKS_=0x080641d0 */
#include "CHBString.h"
#include "CHBRequestProxy.h"

struct SGMapJVParams13 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SGMapJVRequest13 : public CHBRequestMessage {
    SGMapJVParams13 m_data;
};

struct SGMapJVParams6 {
    int m_0[7];
    CHBString m_28;

    void set28(const CHBString &value) { m_28 = value; }
};

struct SGMapJVRequest6 : public CHBRequestMessage {
    SGMapJVParams6 m_data;
};

struct SGMapJVParams11 {
    int m_0[14];
    CHBString m_56;

    void set56(const CHBString &value) { m_56 = value; }
};

struct SGMapJVRequest11 : public CHBRequestMessage {
    SGMapJVParams11 m_data;
};

class CGMapJVProxy : public CHBRequestProxy {
public:
    int request13(const void *owner, int value);
    void request2();
    void request6(const CHBString &value);
    void request11(const CHBString &value);

private:
    CHBRequestMessage *newRequest(int kind);
};

int CGMapJVProxy::request13(const void *owner, int value)
{
    attach(0x80000000, ++m_sequence, owner);
    SGMapJVRequest13 *request = static_cast<SGMapJVRequest13 *>(newRequest(13));
    request->m_data.set0(value);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

void CGMapJVProxy::request2()
{
    post(newRequest(2));
}

void CGMapJVProxy::request6(const CHBString &value)
{
    SGMapJVRequest6 *request = static_cast<SGMapJVRequest6 *>(newRequest(6));
    request->m_data.set28(value);
    post(request);
}

void CGMapJVProxy::request11(const CHBString &value)
{
    SGMapJVRequest11 *request = static_cast<SGMapJVRequest11 *>(newRequest(11));
    request->m_data.set56(value);
    post(request);
}
