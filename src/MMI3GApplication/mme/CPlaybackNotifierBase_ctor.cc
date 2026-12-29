/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CAudioInfoC1Ev=0x083f652c _ZN10CVideoInfoC1Ev=0x083f6544 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN12CSkipPreviewC1Ev=0x0845fd56 _ZN13CAutoPlayInfoC1Ev=0x0845fcb0 _ZN13CPlayPositionC1Ev=0x0845fbe8 _ZN14CPlayStateInfoC1Ev=0x0845fb6c _ZN21CPlaybackNotifierBaseC1Ev=0x08460018 _ZTV21CPlaybackNotifierBase=0x0951cc64 */
#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *name, int count);
    virtual void vf00();

    int m_4[27];
};

class CPlayStateInfo {
public:
    CPlayStateInfo();

    int m_0[3];
};

class CPlayPosition {
public:
    CPlayPosition();

    int m_0[11];
};

class CAutoPlayInfo {
public:
    CAutoPlayInfo();

    int m_0[10];
};

class CVideoInfo {
public:
    CVideoInfo();

    int m_0[5];
};

class CAudioInfo {
public:
    CAudioInfo();

    int m_0[6];
};

class CSkipPreview {
public:
    CSkipPreview();

    int m_0[9];
};

extern const char serviceName[] __asm__("s_0951cd68");

class CPlaybackNotifierBase : public CHBStubBase {
public:
    CPlaybackNotifierBase();

private:
    CPlayStateInfo m_playState;
    CPlayPosition m_position;
    CAutoPlayInfo m_autoPlay;
    CVideoInfo m_video;
    CAudioInfo m_audio;
    CSkipPreview m_skipPreview;
    int m_288;
    int m_292;
    int m_296;
    int m_300;
    int m_304;
    int m_308;
    int m_312;
    int m_316;
    int m_320;
    int m_324;
    int m_328;
    int m_332;
    int m_336;
    int m_340;
};

CPlaybackNotifierBase::CPlaybackNotifierBase() : CHBStubBase(serviceName, 57)
{
    m_288 = 0;
    m_292 = 0;
    m_296 = 0;
    m_300 = 0;
    m_304 = 0;
    m_308 = 0;
    m_312 = 0;
    m_316 = 0;
    m_320 = 0;
    m_324 = 0;
    m_328 = 0;
    m_332 = 0;
    m_336 = 0;
    m_340 = 0;
}
