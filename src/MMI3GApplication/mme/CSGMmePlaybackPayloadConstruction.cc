/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CMetadataListD1Ev=0x083faac8 _ZN19CHydraContainerListD1Ev=0x080afab8 _ZN12CSkipPreviewD1Ev=0x0845fd96 _ZN9CHBStringD1Ev=0x08077774 _ZN13CAutoPlayInfoD1Ev=0x0845fcfc _ZN13CPlayPositionD1Ev=0x0845fc40 _ZN13CPlayerStatusD1Ev=0x0845fbb4 _ZN21CSGMmePlaybackPayloadD1Ev=0x08463644 */
#include "CHBString.h"

class CAutoPlayInfo {
public:
    ~CAutoPlayInfo();

    int m_0;
};

class CHydraContainerList {
public:
    ~CHydraContainerList();

    int m_0;
};

class CMetadataList {
public:
    ~CMetadataList();

    int m_0;
};

class CPlayPosition {
public:
    ~CPlayPosition();

    int m_0;
};

class CPlayerStatus {
public:
    ~CPlayerStatus();

    int m_0;
};

class CSkipPreview {
public:
    ~CSkipPreview();

    int m_0;
};

class CSGMmePlaybackPayload {
public:
    ~CSGMmePlaybackPayload();

private:
    int m_0;
    CPlayerStatus m_4;
    int m_8[2];
    CPlayPosition m_16;
    int m_20[10];
    CAutoPlayInfo m_60;
    int m_64[9];
    CHBString m_100;
    int m_104[4];
    CHBString m_120;
    int m_124[5];
    CSkipPreview m_144;
    int m_148[24];
    CHydraContainerList m_244;
    int m_248[4];
    CMetadataList m_264;
};

CSGMmePlaybackPayload::~CSGMmePlaybackPayload()
{
}
