/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN19CSGMmePlaybackProxyC1Eii=0x08462a80 _ZTV19CSGMmePlaybackProxy=0x0951cd90 _ZN14CPlayStateInfoC1Ev=0x0845fb6c _ZN13CPlayPositionC1Ev=0x0845fbe8 _ZN13CAutoPlayInfoC1Ev=0x0845fcb0 _ZN10CVideoInfoC1Ev=0x083f6544 _ZN10CAudioInfoC1Ev=0x083f652c _ZN12CSkipPreviewC1Ev=0x0845fd56 _ZN19CHydraContainerListC1Ev=0x083f97a4 _ZN13CMetadataListC1Ev=0x083faaa8 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_08462868");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct CPlayStateInfo {
    CPlayStateInfo();

    int m_0[3];
};

struct CPlayPosition {
    CPlayPosition();

    int m_0[11];
};

struct CAutoPlayInfo {
    CAutoPlayInfo();

    int m_0[10];
};

struct CVideoInfo {
    CVideoInfo();

    int m_0[5];
};

struct CAudioInfo {
    CAudioInfo();

    int m_0[6];
};

struct CSkipPreview {
    CSkipPreview();

    int m_0[9];
};

struct CHydraContainerList {
    CHydraContainerList();

    int m_0[5];
};

struct CMetadataList {
    CMetadataList();

    int m_0[13];
};

class CSGMmePlaybackProxy : public CHBClient {
public:
    CSGMmePlaybackProxy(int a, int b);
    virtual ~CSGMmePlaybackProxy();

private:
    int m_100[1];
    CPlayStateInfo m_104;
    CPlayPosition m_116;
    CAutoPlayInfo m_160;
    CVideoInfo m_200;
    CAudioInfo m_220;
    CSkipPreview m_244;
    int m_versions[14];
    int m_requests[29];
    CHydraContainerList m_452;
    CMetadataList m_472;
};

CSGMmePlaybackProxy::CSGMmePlaybackProxy(int a, int b)
    : CHBClient(a, b, 57, attributeInfo(), m_versions, m_requests)
{
}

CSGMmePlaybackProxy *createCSGMmePlaybackProxy(int a, int b) __asm__("FUN_08462b5c");

CSGMmePlaybackProxy *createCSGMmePlaybackProxy(int a, int b)
{
    return new CSGMmePlaybackProxy(a, b);
}
