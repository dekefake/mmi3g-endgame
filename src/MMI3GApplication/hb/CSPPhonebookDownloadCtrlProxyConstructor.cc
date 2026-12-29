/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN29CSPPhonebookDownloadCtrlProxyC1Eii=0x091cb7f0 _ZTV29CSPPhonebookDownloadCtrlProxy=0x099db59c */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_091cb794");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

class CSPPhonebookDownloadCtrlProxy : public CHBClient {
public:
    CSPPhonebookDownloadCtrlProxy(int a, int b);
    virtual ~CSPPhonebookDownloadCtrlProxy();

private:
    int m_100[2];
    int m_versions[2];
    int m_requests[8];
};

CSPPhonebookDownloadCtrlProxy::CSPPhonebookDownloadCtrlProxy(int a, int b)
    : CHBClient(a, b, 11, attributeInfo(), m_versions, m_requests)
{
}

CSPPhonebookDownloadCtrlProxy *createCSPPhonebookDownloadCtrlProxy(int a, int b) __asm__("FUN_091cb840");

CSPPhonebookDownloadCtrlProxy *createCSPPhonebookDownloadCtrlProxy(int a, int b)
{
    return new CSPPhonebookDownloadCtrlProxy(a, b);
}
