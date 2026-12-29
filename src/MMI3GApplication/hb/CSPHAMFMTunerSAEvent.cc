/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN20CSPHAMFMTunerSAEventnwEj=0x0807e738 _ZN20CSPHAMFMTunerSAEventC1Eisiiii=0x08700b78 */
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
int lockStatus(char *lock) __asm__("FUN_086fb6d4");
int nextEventCounter() __asm__("FUN_08700ad0");

extern char saLock __asm__("d_09cf5e04");
extern const CHBTraceInfo eventTrace __asm__("d_09d7e680");
extern const char sourceFile[] __asm__("s_09991830");
extern const char tuneWavebandStatusResponse[] __asm__("s_099924c0");
extern const char tuneFrequencyStepsStatusResponse[] __asm__("s_099924fc");
extern const char selectStationStatusResponse[] __asm__("s_09992540");
extern const char seekStationStatusResponse[] __asm__("s_09992580");
extern const char autostoreStatusResponse[] __asm__("s_099925bc");
extern const char selectedStationUpdate[] __asm__("s_099925f8");
extern const char stationListUpdate[] __asm__("s_09992634");
extern const char stationListMWUpdate[] __asm__("s_0999266c");
extern const char stationListLWUpdate[] __asm__("s_099926a4");
extern const char wavebandInfoListUpdate[] __asm__("s_099926dc");
extern const char radioTextUpdate[] __asm__("s_09992718");
extern const char aFSwitchStatusUpdate[] __asm__("s_0999274c");
extern const char rEGSwitchStatusUpdate[] __asm__("s_09992784");
extern const char linkingUsageStatusUpdate[] __asm__("s_099927c0");
extern const char detectedDeviceUpdate[] __asm__("s_099927fc");
extern const char hDModeUpdate[] __asm__("s_09992834");
extern const char additionalStationInfoUpdate[] __asm__("s_09992864");
extern const char hDPSDInfoUpdate[] __asm__("s_099928a4");
extern const char unknownEvent[] __asm__("s_099928d8");

struct SelectedStation {
    int m_0[4];
};

struct RadioText {
    int m_0[2];
};

struct AdditionalStationInfo {
    int m_0[7];
};

struct HDPSDInfo {
    int m_0[15];
};

struct WavebandInfoListItem;

struct StationList {
    int count() const { return m_0; }
    const SelectedStation &at(int index) const __asm__("FUN_087e03a8");

    int m_0;
    char m_4[24];
};

struct StationListMWList {
    int count() const { return m_0; }
    const unsigned short &at(int index) const __asm__("FUN_080860a8");

    int m_0;
    char m_4[12];
};

struct StationListLWList {
    int count() const { return m_0; }
    const unsigned short &at(int index) const __asm__("FUN_080860a8");

    int m_0;
    char m_4[12];
};

struct WavebandInfoList {
    int count() const { return m_0; }
    const WavebandInfoListItem &at(int index) const __asm__("FUN_087dfa9c");

    int m_0;
    char m_4[28];
};

struct CSPHAMFMTunerSAEvent {
    CSPHAMFMTunerSAEvent(int service, short id, int a, int b, int counter, int session);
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
    void putBool(int value) __asm__("FUN_09052b14");
    template <class T> void writeBool(const T &value) { putBool(value); }
    void put(const SelectedStation &value) __asm__("FUN_09090f6c");
    void put(const WavebandInfoListItem &value) __asm__("FUN_09091178");
    void put(const RadioText &value) __asm__("FUN_090910e4");
    void put(const AdditionalStationInfo &value) __asm__("FUN_0909121c");
    void put(const HDPSDInfo &value) __asm__("FUN_09091c18");

    char m_4[28];
    int m_kind;
    short m_type;
    char m_38[42];
};

struct CSPHAMFMTunerSAAttributes {
    char m_0[100];
    SelectedStation m_selectedStation;
    StationList m_stationList;
    StationListMWList m_stationListMW;
    StationListLWList m_stationListLW;
    WavebandInfoList m_wavebandInfoList;
    RadioText m_radioText;
    int m_aFSwitchStatus;
    int m_rEGSwitchStatus;
    unsigned short m_linkingUsageStatus;
    char m_226[2];
    int m_detectedDevice;
    int m_hDMode;
    AdditionalStationInfo m_additionalStationInfo;
    HDPSDInfo m_hDPSDInfo;
    int m_selectedStationValid;
    int m_aFSwitchStatusValid;
    int m_stationListValid;
    int m_rEGSwitchStatusValid;
    int m_linkingUsageStatusValid;
    int m_detectedDeviceValid;
    int m_wavebandInfoListValid;
    int m_radioTextValid;
    int m_stationListMWValid;
    int m_stationListLWValid;
    int m_hDModeValid;
    int m_additionalStationInfoValid;
    int m_hDPSDInfoValid;
    char m_376[20];
    int m_tuneWavebandStatusResult;
    int m_tuneFrequencyStepsStatusResult;
    int m_selectStationStatusResult;
    int m_seekStationStatusResult;
    int m_autostoreStatusResult;
};

class CSPHAMFMTunerSA {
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
    void onEvent(unsigned id) __asm__("FUN_09091e58");

private:
    const CSPHAMFMTunerSAAttributes *attributes() const { return m_attributes; }
    short id() __asm__("FUN_086fcf76");
    const char *name() __asm__("FUN_086fcfd8");
    int flag(int valid) __asm__("FUN_086fcffe");
    int send(CSPHAMFMTunerSAEvent *event) __asm__("FUN_086fe934");

    char m_4[176];
    CSPHAMFMTunerSAAttributes *m_attributes;
};

static inline CSPHAMFMTunerSAEvent *createEvent(int session, const short &id, int counter)
{
    CSPHAMFMTunerSAEvent *event = new CSPHAMFMTunerSAEvent(3, id, 0, 0, counter, session);
    if (!event)
        hbAssertFailed(1600, sourceFile);
    return event;
}

void CSPHAMFMTunerSA::onEvent(unsigned id)
{
    CHBTrace trace(&eventTrace);
    if (!m_attributes)
        hbAssertFailed(1591, sourceFile);
    CSPHAMFMTunerSAEvent *event = createEvent(session(id), this->id(), nextEventCounter());
    if (id == 0x80000003) {
        trace.info(tuneWavebandStatusResponse, name(), 2000);
        event->setType(4, 2000);
        event->writeInt32(attributes()->m_tuneWavebandStatusResult);
        if (lockStatus(&saLock) != -1)
            goto fail;
    } else if (id == 0x80000004) {
        trace.info(tuneFrequencyStepsStatusResponse, name(), 2001);
        event->setType(4, 2001);
        event->writeInt32(attributes()->m_tuneFrequencyStepsStatusResult);
        if (lockStatus(&saLock) != -1)
            goto fail;
    } else if (id == 0x80000000) {
        trace.info(selectStationStatusResponse, name(), 2002);
        event->setType(4, 2002);
        event->writeInt32(attributes()->m_selectStationStatusResult);
        if (lockStatus(&saLock) != -1)
            goto fail;
    } else if (id == 0x80000001) {
        trace.info(seekStationStatusResponse, name(), 2003);
        event->setType(4, 2003);
        event->writeInt32(attributes()->m_seekStationStatusResult);
        if (lockStatus(&saLock) != -1)
            goto fail;
    } else if (id == 0x80000002) {
        trace.info(autostoreStatusResponse, name(), 2004);
        event->setType(4, 2004);
        event->writeInt32(attributes()->m_autostoreStatusResult);
        if (lockStatus(&saLock) != -1)
            goto fail;
    } else if (id == 0xc0000000) {
        event->setType(2, 1);
        int valid = attributes()->m_selectedStationValid;
        event->put(attributes()->m_selectedStation);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(selectedStationUpdate, name(), 1, flag(valid));
    } else if (id == 0xc0000002) {
        event->setType(2, 2);
        int valid = attributes()->m_stationListValid;
        const StationList &list = attributes()->m_stationList;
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
        trace.info(stationListUpdate, name(), 2, flag(valid));
    } else if (id == 0xc0000008) {
        event->setType(2, 3);
        int valid = attributes()->m_stationListMWValid;
        const StationListMWList &list = attributes()->m_stationListMW;
        int count = list.count();
        event->writeInt32(count);
        if (lockStatus(&saLock) != -1)
            goto fail;
        for (int i = 0; i < count; ++i) {
            event->writeInt32(list.at(i));
            if (lockStatus(&saLock) != -1)
                goto fail;
        }
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(stationListMWUpdate, name(), 3, flag(valid));
    } else if (id == 0xc0000009) {
        event->setType(2, 4);
        int valid = attributes()->m_stationListLWValid;
        const StationListLWList &list = attributes()->m_stationListLW;
        int count = list.count();
        event->writeInt32(count);
        if (lockStatus(&saLock) != -1)
            goto fail;
        for (int i = 0; i < count; ++i) {
            event->writeInt32(list.at(i));
            if (lockStatus(&saLock) != -1)
                goto fail;
        }
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(stationListLWUpdate, name(), 4, flag(valid));
    } else if (id == 0xc0000006) {
        event->setType(2, 5);
        int valid = attributes()->m_wavebandInfoListValid;
        const WavebandInfoList &list = attributes()->m_wavebandInfoList;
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
        trace.info(wavebandInfoListUpdate, name(), 5, flag(valid));
    } else if (id == 0xc0000007) {
        event->setType(2, 6);
        int valid = attributes()->m_radioTextValid;
        event->put(attributes()->m_radioText);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(radioTextUpdate, name(), 6, flag(valid));
    } else if (id == 0xc0000001) {
        event->setType(2, 7);
        int valid = attributes()->m_aFSwitchStatusValid;
        event->writeBool(attributes()->m_aFSwitchStatus);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(aFSwitchStatusUpdate, name(), 7, flag(valid));
    } else if (id == 0xc0000003) {
        event->setType(2, 8);
        int valid = attributes()->m_rEGSwitchStatusValid;
        event->writeInt32(attributes()->m_rEGSwitchStatus);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(rEGSwitchStatusUpdate, name(), 8, flag(valid));
    } else if (id == 0xc0000004) {
        event->setType(2, 9);
        int valid = attributes()->m_linkingUsageStatusValid;
        event->writeInt32(attributes()->m_linkingUsageStatus);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(linkingUsageStatusUpdate, name(), 9, flag(valid));
    } else if (id == 0xc0000005) {
        event->setType(2, 10);
        int valid = attributes()->m_detectedDeviceValid;
        event->writeInt32(attributes()->m_detectedDevice);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(detectedDeviceUpdate, name(), 10, flag(valid));
    } else if (id == 0xc000000a) {
        event->setType(2, 12);
        int valid = attributes()->m_hDModeValid;
        event->writeInt32(attributes()->m_hDMode);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(hDModeUpdate, name(), 12, flag(valid));
    } else if (id == 0xc000000b) {
        event->setType(2, 11);
        int valid = attributes()->m_additionalStationInfoValid;
        event->put(attributes()->m_additionalStationInfo);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(additionalStationInfoUpdate, name(), 11, flag(valid));
    } else if (id == 0xc000000c) {
        event->setType(2, 13);
        int valid = attributes()->m_hDPSDInfoValid;
        event->put(attributes()->m_hDPSDInfo);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(hDPSDInfoUpdate, name(), 13, flag(valid));
    } else {
        trace.error(unknownEvent, name(), id);
        goto done;
    }
    if (!event)
        hbAssertFailed(1927, sourceFile);
    if (!send(event))
        hbAssertFailed(1929, sourceFile);
    return;
fail:
    if (lockStatus(&saLock) == -1)
        hbAssertFailed(1936, sourceFile);
done:
    if (event)
        event->destroy();
}
