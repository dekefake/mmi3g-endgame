/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN19CSGMmePlaybackProxyC1EPKcRK10CHBChannel=0x08462a80 _ZTV19CSGMmePlaybackProxy=0x0951cd90 _ZN14CPlayStateInfoC1Ev=0x0845fb6c _ZN13CPlayPositionC1Ev=0x0845fbe8 _ZN13CAutoPlayInfoC1Ev=0x0845fcb0 _ZN10CVideoInfoC1Ev=0x083f6544 _ZN10CAudioInfoC1Ev=0x083f652c _ZN12CSkipPreviewC1Ev=0x0845fd56 _ZN19CHydraContainerListC1Ev=0x083f97a4 _ZN13CMetadataListC1Ev=0x083faaa8 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_08462868");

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

class CSGMmePlaybackProxy : public CHBProxyBase {
public:
    CSGMmePlaybackProxy(const char *key, const CHBChannel &channel);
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

CSGMmePlaybackProxy::CSGMmePlaybackProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 57, attributeInfo(), m_versions, m_requests)
{
}

CSGMmePlaybackProxy *createCSGMmePlaybackProxy(const char *key, const CHBChannel &channel) __asm__("FUN_08462b5c");

CSGMmePlaybackProxy *createCSGMmePlaybackProxy(const char *key, const CHBChannel &channel)
{
    return new CSGMmePlaybackProxy(key, channel);
}
