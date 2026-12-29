/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN24CSNCNavSpeechOutputProxyC1Eii=0x081ce800 _ZTV24CSNCNavSpeechOutputProxy=0x0940e934 _ZN19CNavSpeechLanguagesC1Ei=0x08e3b8ac _ZN27CSNCNavSpeechOutputStubDataC1Ev=0x081da55c _ZN16CNavLanguageCodeC1Ev=0x08e3bfb4 _ZN12CProxyHandleC1Ev=0x08defd08 _ZN25CGNavDevAvailableSpeakersC1Ei=0x08e3274c */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_081ce7a4");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct CNavSpeechLanguages {
    CNavSpeechLanguages(int size);

    int m_0[13];
};

struct CSNCNavSpeechOutputStubData {
    CSNCNavSpeechOutputStubData();

    int m_0[3];
};

struct CNavLanguageCode {
    CNavLanguageCode();

    int m_0[3];
};

struct CProxyHandle {
    CProxyHandle();

    int m_0[3];
};

struct CGNavDevAvailableSpeakers {
    CGNavDevAvailableSpeakers(int size);

    int m_0[20];
};

class CSNCNavSpeechOutputProxy : public CHBClient {
public:
    CSNCNavSpeechOutputProxy(int a, int b);
    virtual ~CSNCNavSpeechOutputProxy();

private:
    CNavSpeechLanguages m_100;
    CSNCNavSpeechOutputStubData m_152;
    int m_versions[3];
    int m_requests[9];
    CNavLanguageCode m_212;
    CProxyHandle m_224;
    CGNavDevAvailableSpeakers m_236;
};

CSNCNavSpeechOutputProxy::CSNCNavSpeechOutputProxy(int a, int b)
    : CHBClient(a, b, 16, attributeInfo(), m_versions, m_requests), m_100(16), m_236(16)
{
}

CSNCNavSpeechOutputProxy *createCSNCNavSpeechOutputProxy(int a, int b) __asm__("FUN_081ce8ac");

CSNCNavSpeechOutputProxy *createCSNCNavSpeechOutputProxy(int a, int b)
{
    return new CSNCNavSpeechOutputProxy(a, b);
}
