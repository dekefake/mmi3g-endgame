/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CAudioInfoC1Ev=0x083f652c _ZN10CMmeRipJobC1Ev=0x0845d0d4 _ZN10CVideoInfoC1Ev=0x083f6544 _ZN12CMmeRipNamesC1Ev=0x0845d0ec _ZN12CSkipPreviewC1Ev=0x0845fd56 _ZN13CAutoPlayInfoC1Ev=0x0845fcb0 _ZN13CMetadataListC1Ev=0x083faaa8 _ZN13CPlayPositionC1Ev=0x0845fbe8 _ZN14CPlayStateInfoC1Ev=0x0845fb6c _ZN17CSGMmeRipPayload2C1ER15CHBOutputStream=0x0845d30c _ZN19CHydraContainerListC1Ev=0x083f97a4 _ZN22CSGMmePlaybackPayload2C1ER15CHBOutputStream=0x08463db8 _ZN22CSGMmePlaybackPayload2C1Ev=0x0846372c */
class CHBOutputStream;

class CMmeRipJob {
public:
    CMmeRipJob();
    ~CMmeRipJob();

    char m_data0[40];
};

class CMmeRipNames {
public:
    CMmeRipNames();
    ~CMmeRipNames();

    char m_data[4];
};

class CSGMmeRipPayload {
public:
    char m_data0[52];
};

class CSGMmeRipPayload2 {
public:
    CSGMmeRipPayload2(CHBOutputStream &stream);

    CSGMmeRipPayload m_0;
    CMmeRipJob m_52;
    CMmeRipNames m_92;
};

class CPlayStateInfo {
public:
    CPlayStateInfo();
    ~CPlayStateInfo();

    char m_data0[12];
};

class CPlayPosition {
public:
    CPlayPosition();
    ~CPlayPosition();

    char m_data0[44];
};

class CAutoPlayInfo {
public:
    CAutoPlayInfo();
    ~CAutoPlayInfo();

    char m_data0[40];
};

class CVideoInfo {
public:
    CVideoInfo();
    ~CVideoInfo();

    char m_data0[20];
};

class CAudioInfo {
public:
    CAudioInfo();
    ~CAudioInfo();

    char m_data0[24];
};

class CSkipPreview {
public:
    CSkipPreview();
    ~CSkipPreview();

    char m_data0[100];
};

class CHydraContainerList {
public:
    CHydraContainerList();
    ~CHydraContainerList();

    char m_data0[20];
};

class CMetadataList {
public:
    CMetadataList();
    ~CMetadataList();

    char m_data[4];
};

class CSGMmePlaybackPayload {
public:
    char m_data0[4];
};

class CSGMmePlaybackPayload2 {
public:
    CSGMmePlaybackPayload2();
    CSGMmePlaybackPayload2(CHBOutputStream &stream);

    CSGMmePlaybackPayload m_0;
    CPlayStateInfo m_4;
    CPlayPosition m_16;
    CAutoPlayInfo m_60;
    CVideoInfo m_100;
    CAudioInfo m_120;
    CSkipPreview m_144;
    CHydraContainerList m_244;
    CMetadataList m_264;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGMmeRipPayload &value) __asm__("FUN_0845d23c");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGMmePlaybackPayload &value) __asm__("FUN_08463bdc");

CSGMmeRipPayload2::CSGMmeRipPayload2(CHBOutputStream &stream)
{
    stream << m_0;
}

CSGMmePlaybackPayload2::CSGMmePlaybackPayload2()
{
}

CSGMmePlaybackPayload2::CSGMmePlaybackPayload2(CHBOutputStream &stream)
{
    stream << m_0;
}
