/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN26CSPHTunerAnnouncementProxyC1Eii=0x091bdd08 _ZTV26CSPHTunerAnnouncementProxy=0x099da77c */
#include "CHBString.h"

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_091bdcb8");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

class CSPHTunerAnnouncementProxy : public CHBClient {
public:
    CSPHTunerAnnouncementProxy(int a, int b);
    virtual ~CSPHTunerAnnouncementProxy();

private:
    int m_100[2];
    CHBString m_108;
    int m_versions[4];
};

CSPHTunerAnnouncementProxy::CSPHTunerAnnouncementProxy(int a, int b)
    : CHBClient(a, b, 6, attributeInfo(), m_versions, 0)
{
}

CSPHTunerAnnouncementProxy *createCSPHTunerAnnouncementProxy(int a, int b) __asm__("FUN_091bdd64");

CSPHTunerAnnouncementProxy *createCSPHTunerAnnouncementProxy(int a, int b)
{
    return new CSPHTunerAnnouncementProxy(a, b);
}
