/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN16CSPHMediaSAEventnwEj=0x0807e738 _ZN16CSPHMediaSAEventC1Eisiiii=0x08700b78 */
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
int lockStatus(char *lock) __asm__("FUN_086fb6d4");
int nextEventCounter() __asm__("FUN_08700ad0");

extern char saLock __asm__("d_09cf5e04");
extern const CHBTraceInfo eventTrace __asm__("d_09d7f260");
extern const char sourceFile[] __asm__("s_099adcf4");
extern const char listResponse[] __asm__("s_099af320");
extern const char cmdBlockedResponse[] __asm__("s_099af350");
extern const char ratingResponse[] __asm__("s_099af384");
extern const char detailInfoResponse[] __asm__("s_099af3b4");
extern const char fullyQualifiedNameResponse[] __asm__("s_099af3e8");
extern const char tempPMLRequestResponse[] __asm__("s_099af424");
extern const char resetFactorySettingsResponse[] __asm__("s_099af45c");
extern const char dvdEventResponse[] __asm__("s_099af49c");
extern const char browseModeUpdate[] __asm__("s_099af4d0");
extern const char contentFilterUpdate[] __asm__("s_099af504");
extern const char loaderStateUpdate[] __asm__("s_099af53c");
extern const char playbackStateUpdate[] __asm__("s_099af574");
extern const char activeMediaUpdate[] __asm__("s_099af5ac");
extern const char playbackFolderUpdate[] __asm__("s_099af5e4");
extern const char browseFolderUpdate[] __asm__("s_099af61c");
extern const char mediaListUpdate[] __asm__("s_099af654");
extern const char deviceListUpdate[] __asm__("s_099af688");
extern const char capabilitiesUpdate[] __asm__("s_099af6bc");
extern const char playPositionUpdate[] __asm__("s_099af6f4");
extern const char playbackModeListUpdate[] __asm__("s_099af72c");
extern const char playbackModeUpdate[] __asm__("s_099af768");
extern const char listSizeUpdate[] __asm__("s_099af7a0");
extern const char activeVideoAngleUpdate[] __asm__("s_099af7d4");
extern const char numVideoAnglesUpdate[] __asm__("s_099af810");
extern const char audioStreamListUpdate[] __asm__("s_099af848");
extern const char activeAudioStreamUpdate[] __asm__("s_099af884");
extern const char subtitleListUpdate[] __asm__("s_099af8c0");
extern const char activeSubtitleUpdate[] __asm__("s_099af8f8");
extern const char preferredLanguageUpdate[] __asm__("s_099af930");
extern const char cmdBlockingMaskUpdate[] __asm__("s_099af96c");
extern const char videoNormUpdate[] __asm__("s_099af9a8");
extern const char videoFormatUpdate[] __asm__("s_099af9dc");
extern const char parentalMLUpdate[] __asm__("s_099afa14");
extern const char syncedFilesSinceActivationUpdate[] __asm__("s_099afa48");
extern const char unknownEvent[] __asm__("s_099afa8c");

struct CHBString {
    char *m_text;
};

struct ActiveMedia {
    int m_0[3];
};

struct Capabilities {
    int m_0[18];
};

struct PlayPosition {
    int m_0[3];
};

struct DetailInfoResult {
    int m_0[23];
};

struct AudioStreamListItem;

struct DeviceListItem;

struct MediaListItem;

struct PlaybackFolderItem;

struct PlaybackModeListItem;

struct PlaybackFolderList {
    int count() const { return m_0; }
    const PlaybackFolderItem &at(int index) const __asm__("FUN_0877793c");

    int m_0;
    char m_4[36];
};

struct BrowseFolderList {
    int count() const { return m_0; }
    const PlaybackFolderItem &at(int index) const __asm__("FUN_0877793c");

    int m_0;
    char m_4[36];
};

struct MediaList {
    int count() const { return m_0; }
    const MediaListItem &at(int index) const __asm__("FUN_08777728");

    int m_0;
    char m_4[40];
};

struct DeviceList {
    int count() const { return m_0; }
    const DeviceListItem &at(int index) const __asm__("FUN_08777a60");

    int m_0;
    char m_4[32];
};

struct PlaybackModeList {
    int count() const { return m_0; }
    const PlaybackModeListItem &at(int index) const __asm__("FUN_0878560c");

    int m_0;
    char m_4[24];
};

struct AudioStreamList {
    int count() const { return m_0; }
    const AudioStreamListItem &at(int index) const __asm__("FUN_090cfb48");

    int m_0;
    char m_4[28];
};

struct SubtitleList {
    int count() const { return m_0; }
    const unsigned &at(int index) const __asm__("FUN_080d3950");

    int m_0;
    char m_4[12];
};

struct ListResultList {
    int count() const { return m_0; }
    const PlaybackFolderItem &at(int index) const __asm__("FUN_0877793c");

    int m_0;
    char m_4[36];
};

struct CSPHMediaSAEvent {
    CSPHMediaSAEvent(int service, short id, int a, int b, int counter, int session);
    void *operator new(unsigned size) throw();
    virtual void destroyInPlace();
    virtual void destroy();
    void setType(int kind, short type)
    {
        m_kind = kind;
        m_type = type;
    }
    void putInt32(int value) __asm__("FUN_08700a80");
    template <class T> void writeInt32(const T &value) { putInt32(value); }
    void putString(const CHBString &value) __asm__("FUN_08700aa8");
    void putInt64(long long value) __asm__("FUN_09052abc");
    template <class T> void writeInt64(const T &value) { putInt64(value); }
    void putBool(int value) __asm__("FUN_09052b14");
    template <class T> void writeBool(const T &value) { putBool(value); }
    void put(const ActiveMedia &value) __asm__("FUN_090cec8c");
    void put(const PlaybackFolderItem &value) __asm__("FUN_090ceb94");
    void put(const MediaListItem &value) __asm__("FUN_090ce75c");
    void put(const DeviceListItem &value) __asm__("FUN_090ce6bc");
    void put(const Capabilities &value) __asm__("FUN_090ce4e4");
    void put(const PlayPosition &value) __asm__("FUN_090ce650");
    void put(const PlaybackModeListItem &value) __asm__("FUN_090ce3c4");
    void put(const AudioStreamListItem &value) __asm__("FUN_090ce44c");
    void put(const DetailInfoResult &value) __asm__("FUN_090ce858");

    char m_4[28];
    int m_kind;
    short m_type;
    char m_38[42];
};

struct CSPHMediaSAAttributes {
    char m_0[100];
    int m_browseMode;
    int m_contentFilter;
    int m_loaderState;
    int m_playbackState;
    ActiveMedia m_activeMedia;
    PlaybackFolderList m_playbackFolder;
    BrowseFolderList m_browseFolder;
    MediaList m_mediaList;
    DeviceList m_deviceList;
    Capabilities m_capabilities;
    PlayPosition m_playPosition;
    PlaybackModeList m_playbackModeList;
    int m_playbackMode;
    unsigned m_listSize;
    unsigned m_activeVideoAngle;
    unsigned m_numVideoAngles;
    AudioStreamList m_audioStreamList;
    unsigned m_activeAudioStream;
    SubtitleList m_subtitleList;
    unsigned m_activeSubtitle;
    CHBString m_preferredLanguage;
    int m_cmdBlockingMask;
    int m_videoNorm;
    unsigned m_videoFormat;
    unsigned m_parentalML;
    unsigned m_syncedFilesSinceActivation;
    int m_playbackStateValid;
    int m_playPositionValid;
    int m_activeMediaValid;
    int m_mediaListValid;
    int m_loaderStateValid;
    int m_listSizeValid;
    int m_playbackFolderValid;
    int m_browseModeValid;
    int m_deviceListValid;
    int m_browseFolderValid;
    int m_contentFilterValid;
    int m_activeVideoAngleValid;
    int m_audioStreamListValid;
    int m_activeAudioStreamValid;
    int m_activeSubtitleValid;
    int m_preferredLanguageValid;
    int m_capabilitiesValid;
    int m_playbackModeListValid;
    int m_playbackModeValid;
    int m_numVideoAnglesValid;
    int m_subtitleListValid;
    int m_cmdBlockingMaskValid;
    int m_videoNormValid;
    int m_videoFormatValid;
    int m_parentalMLValid;
    int m_syncedFilesSinceActivationValid;
    char m_600[44];
    ListResultList m_listResult;
    int m_listValue2;
    int m_cmdBlockedResult;
    long long m_result;
    unsigned m_ratingValue2;
    DetailInfoResult m_detailInfoResult;
    CHBString m_fullyQualifiedNameValue2;
    unsigned m_tempPMLRequestResult;
    int m_resetFactorySettingsResult;
    int m_resetFactorySettingsValue2;
    int m_dvdEventResult;
};

class CSPHMediaSA {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual int session(unsigned id);
    void onEvent(unsigned id) __asm__("FUN_090cfb80");

private:
    const CSPHMediaSAAttributes *attributes() const { return m_attributes; }
    short id() __asm__("FUN_086fcf76");
    const char *name() __asm__("FUN_086fcfd8");
    int flag(int valid) __asm__("FUN_086fcffe");
    int send(CSPHMediaSAEvent *event) __asm__("FUN_086fe934");

    char m_4[176];
    CSPHMediaSAAttributes *m_attributes;
};

static inline CSPHMediaSAEvent *createEvent(int session, const short &id, int counter)
{
    CSPHMediaSAEvent *event = new CSPHMediaSAEvent(55, id, 0, 0, counter, session);
    if (!event)
        hbAssertFailed(2575, sourceFile);
    return event;
}

void CSPHMediaSA::onEvent(unsigned id)
{
    CHBTrace trace(&eventTrace);
    if (!m_attributes)
        hbAssertFailed(2566, sourceFile);
    CSPHMediaSAEvent *event = createEvent(session(id), this->id(), nextEventCounter());
    if (id == 0x80000000) {
        trace.info(listResponse, name(), 2004);
        event->setType(4, 2004);
        {
            const ListResultList &list = attributes()->m_listResult;
            int count = list.count();
            event->writeInt32(count);
            if (lockStatus(&saLock) != -1)
                goto fail;
            for (int i = 0; i < count; ++i) {
                event->put(list.at(i));
                if (lockStatus(&saLock) != -1)
                    goto fail;
            }
        }
        event->writeInt32(attributes()->m_listValue2);
        if (lockStatus(&saLock) != -1)
            goto fail;
    } else if (id == 0x80000003) {
        trace.info(cmdBlockedResponse, name(), 2000);
        event->setType(4, 2000);
        event->writeInt32(attributes()->m_cmdBlockedResult);
        if (lockStatus(&saLock) != -1)
            goto fail;
    } else if (id == 0x80000004) {
        trace.info(ratingResponse, name(), 2001);
        event->setType(4, 2001);
        event->writeInt64(attributes()->m_result);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->writeInt64(attributes()->m_ratingValue2);
        if (lockStatus(&saLock) != -1)
            goto fail;
    } else if (id == 0x80000001) {
        trace.info(detailInfoResponse, name(), 2005);
        event->setType(4, 2005);
        event->put(attributes()->m_detailInfoResult);
        if (lockStatus(&saLock) != -1)
            goto fail;
    } else if (id == 0x80000002) {
        trace.info(fullyQualifiedNameResponse, name(), 2002);
        event->setType(4, 2002);
        event->writeInt64(attributes()->m_result);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putString(attributes()->m_fullyQualifiedNameValue2);
        if (lockStatus(&saLock) != -1)
            goto fail;
    } else if (id == 0x80000005) {
        trace.info(tempPMLRequestResponse, name(), 2003);
        event->setType(4, 2003);
        event->writeInt64(attributes()->m_tempPMLRequestResult);
        if (lockStatus(&saLock) != -1)
            goto fail;
    } else if (id == 0x80000006) {
        trace.info(resetFactorySettingsResponse, name(), 2006);
        event->setType(4, 2006);
        event->writeInt32(attributes()->m_resetFactorySettingsResult);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->writeBool(attributes()->m_resetFactorySettingsValue2);
        if (lockStatus(&saLock) != -1)
            goto fail;
    } else if (id == 0x80000007) {
        trace.info(dvdEventResponse, name(), 2007);
        event->setType(4, 2007);
        event->writeInt32(attributes()->m_dvdEventResult);
        if (lockStatus(&saLock) != -1)
            goto fail;
    } else if (id == 0xc0000007) {
        event->setType(2, 10);
        int valid = attributes()->m_browseModeValid;
        event->writeInt32(attributes()->m_browseMode);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(browseModeUpdate, name(), 10, flag(valid));
    } else if (id == 0xc000000a) {
        event->setType(2, 11);
        int valid = attributes()->m_contentFilterValid;
        event->writeBool(attributes()->m_contentFilter);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(contentFilterUpdate, name(), 11, flag(valid));
    } else if (id == 0xc0000004) {
        event->setType(2, 12);
        int valid = attributes()->m_loaderStateValid;
        event->writeInt32(attributes()->m_loaderState);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(loaderStateUpdate, name(), 12, flag(valid));
    } else if (id == 0xc0000000) {
        event->setType(2, 13);
        int valid = attributes()->m_playbackStateValid;
        event->writeInt32(attributes()->m_playbackState);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(playbackStateUpdate, name(), 13, flag(valid));
    } else if (id == 0xc0000002) {
        event->setType(2, 14);
        int valid = attributes()->m_activeMediaValid;
        event->put(attributes()->m_activeMedia);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(activeMediaUpdate, name(), 14, flag(valid));
    } else if (id == 0xc0000006) {
        event->setType(2, 15);
        int valid = attributes()->m_playbackFolderValid;
        const PlaybackFolderList &list = attributes()->m_playbackFolder;
        int count = list.count();
        event->writeInt32(count);
        if (lockStatus(&saLock) != -1)
            goto fail;
        for (int i = 0; i < count; ++i) {
            event->put(list.at(i));
            if (lockStatus(&saLock) != -1)
                goto fail;
        }
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(playbackFolderUpdate, name(), 15, flag(valid));
    } else if (id == 0xc0000009) {
        event->setType(2, 16);
        int valid = attributes()->m_browseFolderValid;
        const BrowseFolderList &list = attributes()->m_browseFolder;
        int count = list.count();
        event->writeInt32(count);
        if (lockStatus(&saLock) != -1)
            goto fail;
        for (int i = 0; i < count; ++i) {
            event->put(list.at(i));
            if (lockStatus(&saLock) != -1)
                goto fail;
        }
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(browseFolderUpdate, name(), 16, flag(valid));
    } else if (id == 0xc0000003) {
        event->setType(2, 17);
        int valid = attributes()->m_mediaListValid;
        const MediaList &list = attributes()->m_mediaList;
        int count = list.count();
        event->writeInt32(count);
        if (lockStatus(&saLock) != -1)
            goto fail;
        for (int i = 0; i < count; ++i) {
            event->put(list.at(i));
            if (lockStatus(&saLock) != -1)
                goto fail;
        }
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(mediaListUpdate, name(), 17, flag(valid));
    } else if (id == 0xc0000008) {
        event->setType(2, 19);
        int valid = attributes()->m_deviceListValid;
        const DeviceList &list = attributes()->m_deviceList;
        int count = list.count();
        event->writeInt32(count);
        if (lockStatus(&saLock) != -1)
            goto fail;
        for (int i = 0; i < count; ++i) {
            event->put(list.at(i));
            if (lockStatus(&saLock) != -1)
                goto fail;
        }
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(deviceListUpdate, name(), 19, flag(valid));
    } else if (id == 0xc0000010) {
        event->setType(2, 18);
        int valid = attributes()->m_capabilitiesValid;
        event->put(attributes()->m_capabilities);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(capabilitiesUpdate, name(), 18, flag(valid));
    } else if (id == 0xc0000001) {
        event->setType(2, 20);
        int valid = attributes()->m_playPositionValid;
        event->put(attributes()->m_playPosition);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(playPositionUpdate, name(), 20, flag(valid));
    } else if (id == 0xc0000011) {
        event->setType(2, 8);
        int valid = attributes()->m_playbackModeListValid;
        const PlaybackModeList &list = attributes()->m_playbackModeList;
        int count = list.count();
        event->writeInt32(count);
        if (lockStatus(&saLock) != -1)
            goto fail;
        for (int i = 0; i < count; ++i) {
            event->put(list.at(i));
            if (lockStatus(&saLock) != -1)
                goto fail;
        }
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(playbackModeListUpdate, name(), 8, flag(valid));
    } else if (id == 0xc0000012) {
        event->setType(2, 9);
        int valid = attributes()->m_playbackModeValid;
        event->writeInt32(attributes()->m_playbackMode);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(playbackModeUpdate, name(), 9, flag(valid));
    } else if (id == 0xc0000005) {
        event->setType(2, 21);
        int valid = attributes()->m_listSizeValid;
        event->writeInt64(attributes()->m_listSize);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(listSizeUpdate, name(), 21, flag(valid));
    } else if (id == 0xc000000b) {
        event->setType(2, 22);
        int valid = attributes()->m_activeVideoAngleValid;
        event->writeInt64(attributes()->m_activeVideoAngle);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(activeVideoAngleUpdate, name(), 22, flag(valid));
    } else if (id == 0xc0000013) {
        event->setType(2, 7);
        int valid = attributes()->m_numVideoAnglesValid;
        event->writeInt64(attributes()->m_numVideoAngles);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(numVideoAnglesUpdate, name(), 7, flag(valid));
    } else if (id == 0xc000000c) {
        event->setType(2, 23);
        int valid = attributes()->m_audioStreamListValid;
        const AudioStreamList &list = attributes()->m_audioStreamList;
        int count = list.count();
        event->writeInt32(count);
        if (lockStatus(&saLock) != -1)
            goto fail;
        for (int i = 0; i < count; ++i) {
            event->put(list.at(i));
            if (lockStatus(&saLock) != -1)
                goto fail;
        }
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(audioStreamListUpdate, name(), 23, flag(valid));
    } else if (id == 0xc000000d) {
        event->setType(2, 24);
        int valid = attributes()->m_activeAudioStreamValid;
        event->writeInt64(attributes()->m_activeAudioStream);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(activeAudioStreamUpdate, name(), 24, flag(valid));
    } else if (id == 0xc0000014) {
        event->setType(2, 25);
        int valid = attributes()->m_subtitleListValid;
        const SubtitleList &list = attributes()->m_subtitleList;
        int count = list.count();
        event->writeInt32(count);
        if (lockStatus(&saLock) != -1)
            goto fail;
        for (int i = 0; i < count; ++i) {
            event->writeInt64(list.at(i));
            if (lockStatus(&saLock) != -1)
                goto fail;
        }
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(subtitleListUpdate, name(), 25, flag(valid));
    } else if (id == 0xc000000e) {
        event->setType(2, 26);
        int valid = attributes()->m_activeSubtitleValid;
        event->writeInt64(attributes()->m_activeSubtitle);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(activeSubtitleUpdate, name(), 26, flag(valid));
    } else if (id == 0xc000000f) {
        event->setType(2, 6);
        int valid = attributes()->m_preferredLanguageValid;
        event->putString(attributes()->m_preferredLanguage);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(preferredLanguageUpdate, name(), 6, flag(valid));
    } else if (id == 0xc0000015) {
        event->setType(2, 5);
        int valid = attributes()->m_cmdBlockingMaskValid;
        event->writeInt32(attributes()->m_cmdBlockingMask);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(cmdBlockingMaskUpdate, name(), 5, flag(valid));
    } else if (id == 0xc0000016) {
        event->setType(2, 4);
        int valid = attributes()->m_videoNormValid;
        event->writeInt32(attributes()->m_videoNorm);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(videoNormUpdate, name(), 4, flag(valid));
    } else if (id == 0xc0000017) {
        event->setType(2, 3);
        int valid = attributes()->m_videoFormatValid;
        event->writeInt64(attributes()->m_videoFormat);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(videoFormatUpdate, name(), 3, flag(valid));
    } else if (id == 0xc0000018) {
        event->setType(2, 2);
        int valid = attributes()->m_parentalMLValid;
        event->writeInt64(attributes()->m_parentalML);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(parentalMLUpdate, name(), 2, flag(valid));
    } else if (id == 0xc0000019) {
        event->setType(2, 1);
        int valid = attributes()->m_syncedFilesSinceActivationValid;
        event->writeInt64(attributes()->m_syncedFilesSinceActivation);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(syncedFilesSinceActivationUpdate, name(), 1, flag(valid));
    } else {
        trace.error(unknownEvent, name(), id);
        goto done;
    }
    if (!event)
        hbAssertFailed(3206, sourceFile);
    if (!send(event))
        hbAssertFailed(3208, sourceFile);
    return;
fail:
    if (lockStatus(&saLock) == -1)
        hbAssertFailed(3215, sourceFile);
done:
    if (event)
        event->destroy();
}
