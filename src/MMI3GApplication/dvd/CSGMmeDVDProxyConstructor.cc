/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN14CSGMmeDVDProxyC1Eii=0x08459340 _ZTV14CSGMmeDVDProxy=0x0951c644 _ZN16CDvdPlayPositionC1Ev=0x084572a8 _ZN12CDvdLanguageC1Ev=0x083f2cd0 _ZN15CDvdAudioStreamC1Ev=0x08457418 _ZN18CDvdSubtitleStreamC1Ev=0x08457438 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_084591c0");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct CDvdPlayPosition {
    CDvdPlayPosition();

    int m_0[9];
};

struct CDvdLanguage {
    CDvdLanguage();

    int m_0[2];
};

struct CDvdAudioStream {
    CDvdAudioStream();

    int m_0[9];
};

struct CDvdSubtitleStream {
    CDvdSubtitleStream();

    int m_0[6];
};

class CSGMmeDVDProxy : public CHBClient {
public:
    CSGMmeDVDProxy(int a, int b);
    virtual ~CSGMmeDVDProxy();

private:
    int m_100[1];
    CDvdPlayPosition m_104;
    CDvdLanguage m_140;
    int m_148[1];
    CDvdAudioStream m_152;
    CDvdLanguage m_188;
    int m_196[1];
    CDvdSubtitleStream m_200;
    CDvdLanguage m_224;
    int m_232[1];
    CDvdLanguage m_236;
    CDvdLanguage m_244;
    int m_252[2];
    int m_versions[14];
    int m_requests[14];
};

CSGMmeDVDProxy::CSGMmeDVDProxy(int a, int b)
    : CHBClient(a, b, 25, attributeInfo(), m_versions, m_requests)
{
}

CSGMmeDVDProxy *createCSGMmeDVDProxy(int a, int b) __asm__("FUN_08459400");

CSGMmeDVDProxy *createCSGMmeDVDProxy(int a, int b)
{
    return new CSGMmeDVDProxy(a, b);
}
