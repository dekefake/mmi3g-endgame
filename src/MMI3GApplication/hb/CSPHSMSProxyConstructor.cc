/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN12CSPHSMSProxyC1Eii=0x091a87f4 _ZTV12CSPHSMSProxy=0x099d9544 _ZN16CSmsSendSettingsC1Ev=0x091a5e90 _ZN13CSmsFolderMapC1Ev=0x089624f8 _ZN13CSmsEntryListC1Ev=0x08961f24 _ZN11CSmsMessageC1Ev=0x091a5d98 _ZN16CSmsStatusReportC1Ev=0x091a5f1c */
#include "CHBString.h"

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_091a8614");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct CSmsSendSettings {
    CSmsSendSettings();

    int m_0[3];
};

struct CSmsFolderMap {
    CSmsFolderMap();

    int m_0[5];
};

struct CSmsEntryList {
    CSmsEntryList();

    int m_0[13];
};

struct CSmsMessage {
    CSmsMessage();

    int m_0[9];
};

struct CSmsStatusReport {
    CSmsStatusReport();

    int m_0[9];
};

class CSPHSMSProxy : public CHBClient {
public:
    CSPHSMSProxy(int a, int b);
    virtual ~CSPHSMSProxy();

private:
    int m_100[1];
    CSmsSendSettings m_104;
    CSmsFolderMap m_116;
    CSmsEntryList m_136;
    CHBString m_188;
    int m_192[1];
    int m_versions[7];
    int m_requests[4];
    CSmsMessage m_240;
    CSmsStatusReport m_276;
};

CSPHSMSProxy::CSPHSMSProxy(int a, int b)
    : CHBClient(a, b, 29, attributeInfo(), m_versions, m_requests)
{
}

CSPHSMSProxy *createCSPHSMSProxy(int a, int b) __asm__("FUN_091a88a4");

CSPHSMSProxy *createCSPHSMSProxy(int a, int b)
{
    return new CSPHSMSProxy(a, b);
}
