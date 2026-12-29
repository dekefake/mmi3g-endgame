/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CAudioChangerInfo {
public:
    int m_0;
};

class CAudioContentsInfo {
public:
    int m_0;
};

class CAudioMediaDevice {
public:
    int m_0;
};

class CTrackPosition {
public:
    int m_0;
};

class CFolderPosition {
public:
    int m_0;
};

class CAudioMediaSource {
public:
    CTrackPosition *timePosition() __asm__("FUN_0874fdfe");
    CTrackPosition *trackPosition() __asm__("FUN_0874fe12");
    CAudioMediaDevice *device() __asm__("FUN_0874fe26");
    CFolderPosition *folderPosition() __asm__("FUN_0874fec6");

    int m_0[283];
    CTrackPosition m_timePosition;
    int m_1136[124];
    CTrackPosition m_trackPosition;
    int m_1636[129];
    CAudioMediaDevice m_device;
    int m_2156[991];
    CFolderPosition m_folderPosition;
};

class CMediaDeckInfo {
public:
    int m_0;
};

class CMediaDiskInfo {
public:
    int m_0;
};

class CMediaFileInfo {
public:
    int m_0;
};

class CMediaFolderInfo {
public:
    int m_0;
};

class CMediaTagInfo {
public:
    int m_0;
};

class CMediaPlayerInfo {
public:
    CMediaDeckInfo *deckInfo() __asm__("FUN_0874fdea");
    CAudioChangerInfo *changer() __asm__("FUN_0874fe3a");
    CMediaDiskInfo *diskInfo() __asm__("FUN_0874fe4e");
    CAudioContentsInfo *contents() __asm__("FUN_0874feda");
    CMediaFolderInfo *folderInfo() __asm__("FUN_0874feee");
    CMediaFileInfo *fileInfo() __asm__("FUN_0874ff02");
    CMediaTagInfo *tagInfo() __asm__("FUN_0874ff16");

    int m_0[159];
    CMediaDeckInfo m_deckInfo;
    int m_640[502];
    CAudioChangerInfo m_changer;
    int m_2652[121];
    CMediaDiskInfo m_diskInfo;
    int m_3140[1000];
    CAudioContentsInfo m_contents;
    int m_7144[149];
    CMediaFolderInfo m_folderInfo;
    int m_7744[140];
    CMediaFileInfo m_fileInfo;
    int m_8308[140];
    CMediaTagInfo m_tagInfo;
};

CMediaDeckInfo *CMediaPlayerInfo::deckInfo()
{
    return &m_deckInfo;
}

CTrackPosition *CAudioMediaSource::timePosition()
{
    return &m_timePosition;
}

CTrackPosition *CAudioMediaSource::trackPosition()
{
    return &m_trackPosition;
}

CAudioMediaDevice *CAudioMediaSource::device()
{
    return &m_device;
}

CAudioChangerInfo *CMediaPlayerInfo::changer()
{
    return &m_changer;
}

CMediaDiskInfo *CMediaPlayerInfo::diskInfo()
{
    return &m_diskInfo;
}

CFolderPosition *CAudioMediaSource::folderPosition()
{
    return &m_folderPosition;
}

CAudioContentsInfo *CMediaPlayerInfo::contents()
{
    return &m_contents;
}

CMediaFolderInfo *CMediaPlayerInfo::folderInfo()
{
    return &m_folderInfo;
}

CMediaFileInfo *CMediaPlayerInfo::fileInfo()
{
    return &m_fileInfo;
}

CMediaTagInfo *CMediaPlayerInfo::tagInfo()
{
    return &m_tagInfo;
}
