/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CPMediaPlaylist;

class CGAudioManagementDevCtrl {
public:
    static int dumpCommand() __asm__("FUN_085d7960");
    void dumpStatus() __asm__("FUN_085d7638");
    static CGAudioManagementDevCtrl *s_instance __asm__("d_09a37c78");
};

class CPlaylistEntryList {
public:
    static int dumpCommand() __asm__("FUN_08776bd4");
    void dumpState() __asm__("FUN_08775ad8");
    static CPlaylistEntryList *s_instance __asm__("d_09a39b38");
};

class MediaListList {
public:
    static int dumpCommand() __asm__("FUN_08777684");
    void dumpState() __asm__("FUN_08777610");
    static MediaListList *s_instance __asm__("d_09a39b38");
};

class BrowseFolderList {
public:
    static int dumpCommand() __asm__("FUN_08777914");
    void dumpState() __asm__("FUN_08777848");
    static BrowseFolderList *s_instance __asm__("d_09a39b38");
};

class DeviceListList {
public:
    static int dumpCommand() __asm__("FUN_08777a38");
    void dumpState() __asm__("FUN_08777974");
    static DeviceListList *s_instance __asm__("d_09a39b38");
};

class CPMMEMediaRecorderDMS {
public:
    static int dumpCommand() __asm__("FUN_087a646c");
    void dump() __asm__("FUN_087a63c8");
    static CPMMEMediaRecorderDMS *s_instance __asm__("d_09a39d18");
};

int CGAudioManagementDevCtrl::dumpCommand()
{
    if (s_instance)
        s_instance->dumpStatus();
    return 0;
}

int CPlaylistEntryList::dumpCommand()
{
    if (s_instance)
        s_instance->dumpState();
    return 0;
}

int MediaListList::dumpCommand()
{
    if (s_instance)
        s_instance->dumpState();
    return 0;
}

int BrowseFolderList::dumpCommand()
{
    if (s_instance)
        s_instance->dumpState();
    return 0;
}

int DeviceListList::dumpCommand()
{
    if (s_instance)
        s_instance->dumpState();
    return 0;
}

int CPMMEMediaRecorderDMS::dumpCommand()
{
    if (s_instance)
        s_instance->dump();
    return 0;
}
