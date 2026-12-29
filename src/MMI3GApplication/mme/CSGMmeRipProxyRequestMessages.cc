/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CSGMmeRipProxy10newRequestEi=0x0845be3c _ZN14CSGMmeRipProxy9request16ERKi=0x0845be90 _ZN14CSGMmeRipProxy8request5Ev=0x0845c09c _ZN14CSGMmeRipProxy8request9ERK9CHBString=0x0845c0c4 _ZN14CSGMmeRipProxy8request6Ev=0x0845c108 _ZN14CSGMmeRipProxy8request7Ev=0x0845c130 _ZN14CSGMmeRipProxy9request18Ev=0x0845c2e0 _ZN9CHBStringaSERKS_=0x080641d0 */
#include "CHBString.h"
#include "CHBRequestProxy.h"

struct SSGMmeRipParams16 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSGMmeRipRequest16 : public CHBRequestMessage {
    SSGMmeRipParams16 m_data;
};

struct SSGMmeRipParams9 {
    int m_0[13];
    CHBString m_52;

    void set52(const CHBString &value) { m_52 = value; }
};

struct SSGMmeRipRequest9 : public CHBRequestMessage {
    SSGMmeRipParams9 m_data;
};

class CSGMmeRipProxy : public CHBRequestProxy {
public:
    void request16(const int &value);
    void request5();
    void request9(const CHBString &value);
    void request6();
    void request7();
    void request18();

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSGMmeRipProxy::request16(const int &value)
{
    SSGMmeRipRequest16 *request = static_cast<SSGMmeRipRequest16 *>(newRequest(16));
    request->m_data.set0(value);
    post(request);
}

void CSGMmeRipProxy::request5()
{
    post(newRequest(5));
}

void CSGMmeRipProxy::request9(const CHBString &value)
{
    SSGMmeRipRequest9 *request = static_cast<SSGMmeRipRequest9 *>(newRequest(9));
    request->m_data.set52(value);
    post(request);
}

void CSGMmeRipProxy::request6()
{
    post(newRequest(6));
}

void CSGMmeRipProxy::request7()
{
    post(newRequest(7));
}

void CSGMmeRipProxy::request18()
{
    post(newRequest(18));
}
