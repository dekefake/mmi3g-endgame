/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CSGMmeBrowseProxy10newRequestEi=0x0845eb80 _ZN17CSGMmeBrowseProxy8request1Ev=0x0845ec08 _ZN17CSGMmeBrowseProxy8request4ERK9CHBString=0x0845ec30 _ZN9CHBStringaSERKS_=0x080641d0 */
#include "CHBString.h"
#include "CHBRequestProxy.h"

struct SSGMmeBrowseParams4 {
    int m_0[4];
    CHBString m_16;

    void set16(const CHBString &value) { m_16 = value; }
};

struct SSGMmeBrowseRequest4 : public CHBRequestMessage {
    SSGMmeBrowseParams4 m_data;
};

class CSGMmeBrowseProxy : public CHBRequestProxy {
public:
    void request1();
    void request4(const CHBString &value);

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSGMmeBrowseProxy::request1()
{
    post(newRequest(1));
}

void CSGMmeBrowseProxy::request4(const CHBString &value)
{
    SSGMmeBrowseRequest4 *request = static_cast<SSGMmeBrowseRequest4 *>(newRequest(4));
    request->m_data.set16(value);
    post(request);
}
