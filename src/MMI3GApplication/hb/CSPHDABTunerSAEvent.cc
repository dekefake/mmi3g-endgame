/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN19CSPHDABTunerSAEventnwEj=0x0807e738 _ZN19CSPHDABTunerSAEventC1Eisiiii=0x08700b78 */
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
int lockStatus(char *lock) __asm__("FUN_086fb6d4");
int nextEventCounter() __asm__("FUN_08700ad0");

extern char saLock __asm__("d_09cf5e04");
extern const CHBTraceInfo eventTrace __asm__("d_09d7eea0");
extern const char sourceFile[] __asm__("s_099a72dc");
extern const char selectServiceStatusResponse[] __asm__("s_099a8194");
extern const char seekServiceStatusResponse[] __asm__("s_099a81d4");
extern const char tuneEnsembleStatusResponse[] __asm__("s_099a8210");
extern const char selectDataServiceStatusResponse[] __asm__("s_099a824c");
extern const char selectedEnsembleUpdate[] __asm__("s_099a8290");
extern const char selectedServiceUpdate[] __asm__("s_099a82cc");
extern const char selectedComponentUpdate[] __asm__("s_099a8308");
extern const char selectedFrequencyUpdate[] __asm__("s_099a8344");
extern const char ensembleListUpdate[] __asm__("s_099a8380");
extern const char serviceListUpdate[] __asm__("s_099a83b8");
extern const char componentListUpdate[] __asm__("s_099a83f0");
extern const char dataServiceListUpdate[] __asm__("s_099a8428");
extern const char frequencyListUpdate[] __asm__("s_099a8464");
extern const char radioTextUpdate[] __asm__("s_099a849c");
extern const char syncStatusUpdate[] __asm__("s_099a84d0");
extern const char qualityUpdate[] __asm__("s_099a8504");
extern const char dRCSwitchStatusUpdate[] __asm__("s_099a8538");
extern const char linkingSwitchStatusUpdate[] __asm__("s_099a8574");
extern const char frequencyTableSwitchStatusUpdate[] __asm__("s_099a85b4");
extern const char announcementFilterSwitchStatusUpdate[] __asm__("s_099a85f8");
extern const char announcementStatusUpdate[] __asm__("s_099a8640");
extern const char linkingStatusUpdate[] __asm__("s_099a867c");
extern const char linkingUsageStatusUpdate[] __asm__("s_099a86b4");
extern const char audioStatusUpdate[] __asm__("s_099a86f0");
extern const char detectedDeviceUpdate[] __asm__("s_099a8728");
extern const char qualityInfoUpdate[] __asm__("s_099a8760");
extern const char unknownEvent[] __asm__("s_099a8798");

struct CHBString {
    char *m_text;
};

struct SelectedEnsemble {
    int m_0[4];
};

struct SelectedService {
    int m_0[9];
};

struct SelectedComponent {
    int m_0[7];
};

struct SelectedFrequency {
    int m_0[2];
};

struct RadioText {
    int m_0[4];
};

struct AudioStatus {
    int m_0[10];
};

struct DataServiceListItem;

struct EnsembleList {
    int count() const { return m_0; }
    const SelectedEnsemble &at(int index) const __asm__("FUN_088b25c8");

    int m_0;
    char m_4[24];
};

struct ServiceList {
    int count() const { return m_0; }
    const SelectedService &at(int index) const __asm__("FUN_088b2524");

    int m_0;
    char m_4[44];
};

struct ComponentList {
    int count() const { return m_0; }
    const SelectedComponent &at(int index) const __asm__("FUN_088b2368");

    int m_0;
    char m_4[36];
};

struct DataServiceList {
    int count() const { return m_0; }
    const DataServiceListItem &at(int index) const __asm__("FUN_088b2198");

    int m_0;
    char m_4[56];
};

struct FrequencyList {
    int count() const { return m_0; }
    const SelectedFrequency &at(int index) const __asm__("FUN_0892c880");

    int m_0;
    char m_4[16];
};

struct CSPHDABTunerSAEvent {
    CSPHDABTunerSAEvent(int service, short id, int a, int b, int counter, int session);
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
    void putBool(int value) __asm__("FUN_09052b14");
    template <class T> void writeBool(const T &value) { putBool(value); }
    void putInt16(short value) __asm__("FUN_08703dcc");
    void put(const SelectedEnsemble &value) __asm__("FUN_090be504");
    void put(const SelectedService &value) __asm__("FUN_090bf444");
    void put(const SelectedComponent &value) __asm__("FUN_090be5fc");
    void put(const SelectedFrequency &value) __asm__("FUN_090be8fc");
    void put(const DataServiceListItem &value) __asm__("FUN_090be734");
    void put(const RadioText &value) __asm__("FUN_090be990");
    void put(const AudioStatus &value) __asm__("FUN_090bea68");

    char m_4[28];
    int m_kind;
    short m_type;
    char m_38[42];
};

struct CSPHDABTunerSAAttributes {
    char m_0[100];
    SelectedEnsemble m_selectedEnsemble;
    SelectedService m_selectedService;
    SelectedComponent m_selectedComponent;
    SelectedFrequency m_selectedFrequency;
    EnsembleList m_ensembleList;
    ServiceList m_serviceList;
    ComponentList m_componentList;
    DataServiceList m_dataServiceList;
    FrequencyList m_frequencyList;
    RadioText m_radioText;
    int m_syncStatus;
    unsigned char m_quality;
    char m_405[3];
    int m_dRCSwitchStatus;
    int m_linkingSwitchStatus;
    int m_frequencyTableSwitchStatus;
    unsigned short m_announcementFilterSwitchStatus;
    char m_422[2];
    int m_announcementStatus;
    int m_linkingStatus;
    unsigned short m_linkingUsageStatus;
    char m_434[2];
    AudioStatus m_audioStatus;
    int m_detectedDevice;
    CHBString m_qualityInfo;
    int m_selectedEnsembleValid;
    int m_selectedServiceValid;
    int m_selectedComponentValid;
    int m_selectedFrequencyValid;
    int m_ensembleListValid;
    int m_serviceListValid;
    int m_componentListValid;
    int m_dataServiceListValid;
    int m_frequencyListValid;
    int m_radioTextValid;
    int m_syncStatusValid;
    int m_qualityValid;
    int m_dRCSwitchStatusValid;
    int m_linkingSwitchStatusValid;
    int m_frequencyTableSwitchStatusValid;
    int m_linkingStatusValid;
    int m_audioStatusValid;
    int m_detectedDeviceValid;
    int m_qualityInfoValid;
    int m_announcementFilterSwitchStatusValid;
    int m_announcementStatusValid;
    int m_linkingUsageStatusValid;
    char m_572[16];
    int m_selectServiceStatusResult;
    int m_seekServiceStatusResult;
    int m_tuneEnsembleStatusResult;
    int m_selectDataServiceStatusResult;
};

class CSPHDABTunerSA {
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
    void onEvent(unsigned id) __asm__("FUN_090bf598");

private:
    const CSPHDABTunerSAAttributes *attributes() const { return m_attributes; }
    short id() __asm__("FUN_086fcf76");
    const char *name() __asm__("FUN_086fcfd8");
    int flag(int valid) __asm__("FUN_086fcffe");
    int send(CSPHDABTunerSAEvent *event) __asm__("FUN_086fe934");

    char m_4[176];
    CSPHDABTunerSAAttributes *m_attributes;
};

static inline CSPHDABTunerSAEvent *createEvent(int session, const short &id, int counter)
{
    CSPHDABTunerSAEvent *event = new CSPHDABTunerSAEvent(43, id, 0, 0, counter, session);
    if (!event)
        hbAssertFailed(1882, sourceFile);
    return event;
}

void CSPHDABTunerSA::onEvent(unsigned id)
{
    CHBTrace trace(&eventTrace);
    if (!m_attributes)
        hbAssertFailed(1873, sourceFile);
    CSPHDABTunerSAEvent *event = createEvent(session(id), this->id(), nextEventCounter());
    if (id == 0x80000000) {
        trace.info(selectServiceStatusResponse, name(), 2000);
        event->setType(4, 2000);
        event->writeInt32(attributes()->m_selectServiceStatusResult);
        if (lockStatus(&saLock) != -1)
            goto fail;
    } else if (id == 0x80000001) {
        trace.info(seekServiceStatusResponse, name(), 2001);
        event->setType(4, 2001);
        event->writeInt32(attributes()->m_seekServiceStatusResult);
        if (lockStatus(&saLock) != -1)
            goto fail;
    } else if (id == 0x80000002) {
        trace.info(tuneEnsembleStatusResponse, name(), 2002);
        event->setType(4, 2002);
        event->writeInt32(attributes()->m_tuneEnsembleStatusResult);
        if (lockStatus(&saLock) != -1)
            goto fail;
    } else if (id == 0x80000003) {
        trace.info(selectDataServiceStatusResponse, name(), 2003);
        event->setType(4, 2003);
        event->writeInt32(attributes()->m_selectDataServiceStatusResult);
        if (lockStatus(&saLock) != -1)
            goto fail;
    } else if (id == 0xc0000000) {
        event->setType(2, 1);
        int valid = attributes()->m_selectedEnsembleValid;
        event->put(attributes()->m_selectedEnsemble);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(selectedEnsembleUpdate, name(), 1, flag(valid));
    } else if (id == 0xc0000001) {
        event->setType(2, 2);
        int valid = attributes()->m_selectedServiceValid;
        event->put(attributes()->m_selectedService);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(selectedServiceUpdate, name(), 2, flag(valid));
    } else if (id == 0xc0000002) {
        event->setType(2, 3);
        int valid = attributes()->m_selectedComponentValid;
        event->put(attributes()->m_selectedComponent);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(selectedComponentUpdate, name(), 3, flag(valid));
    } else if (id == 0xc0000003) {
        event->setType(2, 4);
        int valid = attributes()->m_selectedFrequencyValid;
        event->put(attributes()->m_selectedFrequency);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(selectedFrequencyUpdate, name(), 4, flag(valid));
    } else if (id == 0xc0000004) {
        event->setType(2, 5);
        int valid = attributes()->m_ensembleListValid;
        const EnsembleList &list = attributes()->m_ensembleList;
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
        trace.info(ensembleListUpdate, name(), 5, flag(valid));
    } else if (id == 0xc0000005) {
        event->setType(2, 6);
        int valid = attributes()->m_serviceListValid;
        const ServiceList &list = attributes()->m_serviceList;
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
        trace.info(serviceListUpdate, name(), 6, flag(valid));
    } else if (id == 0xc0000006) {
        event->setType(2, 7);
        int valid = attributes()->m_componentListValid;
        const ComponentList &list = attributes()->m_componentList;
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
        trace.info(componentListUpdate, name(), 7, flag(valid));
    } else if (id == 0xc0000007) {
        event->setType(2, 8);
        int valid = attributes()->m_dataServiceListValid;
        const DataServiceList &list = attributes()->m_dataServiceList;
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
        trace.info(dataServiceListUpdate, name(), 8, flag(valid));
    } else if (id == 0xc0000008) {
        event->setType(2, 9);
        int valid = attributes()->m_frequencyListValid;
        const FrequencyList &list = attributes()->m_frequencyList;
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
        trace.info(frequencyListUpdate, name(), 9, flag(valid));
    } else if (id == 0xc0000009) {
        event->setType(2, 10);
        int valid = attributes()->m_radioTextValid;
        event->put(attributes()->m_radioText);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(radioTextUpdate, name(), 10, flag(valid));
    } else if (id == 0xc000000a) {
        event->setType(2, 11);
        int valid = attributes()->m_syncStatusValid;
        event->writeInt32(attributes()->m_syncStatus);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(syncStatusUpdate, name(), 11, flag(valid));
    } else if (id == 0xc000000b) {
        event->setType(2, 12);
        int valid = attributes()->m_qualityValid;
        event->putInt16(attributes()->m_quality);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(qualityUpdate, name(), 12, flag(valid));
    } else if (id == 0xc000000c) {
        event->setType(2, 13);
        int valid = attributes()->m_dRCSwitchStatusValid;
        event->writeBool(attributes()->m_dRCSwitchStatus);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(dRCSwitchStatusUpdate, name(), 13, flag(valid));
    } else if (id == 0xc000000d) {
        event->setType(2, 14);
        int valid = attributes()->m_linkingSwitchStatusValid;
        event->writeInt32(attributes()->m_linkingSwitchStatus);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(linkingSwitchStatusUpdate, name(), 14, flag(valid));
    } else if (id == 0xc000000e) {
        event->setType(2, 15);
        int valid = attributes()->m_frequencyTableSwitchStatusValid;
        event->writeInt32(attributes()->m_frequencyTableSwitchStatus);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(frequencyTableSwitchStatusUpdate, name(), 15, flag(valid));
    } else if (id == 0xc0000013) {
        event->setType(2, 16);
        int valid = attributes()->m_announcementFilterSwitchStatusValid;
        event->writeInt32(attributes()->m_announcementFilterSwitchStatus);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(announcementFilterSwitchStatusUpdate, name(), 16, flag(valid));
    } else if (id == 0xc0000014) {
        event->setType(2, 17);
        int valid = attributes()->m_announcementStatusValid;
        event->writeInt32(attributes()->m_announcementStatus);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(announcementStatusUpdate, name(), 17, flag(valid));
    } else if (id == 0xc000000f) {
        event->setType(2, 18);
        int valid = attributes()->m_linkingStatusValid;
        event->writeInt32(attributes()->m_linkingStatus);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(linkingStatusUpdate, name(), 18, flag(valid));
    } else if (id == 0xc0000015) {
        event->setType(2, 19);
        int valid = attributes()->m_linkingUsageStatusValid;
        event->writeInt32(attributes()->m_linkingUsageStatus);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(linkingUsageStatusUpdate, name(), 19, flag(valid));
    } else if (id == 0xc0000010) {
        event->setType(2, 20);
        int valid = attributes()->m_audioStatusValid;
        event->put(attributes()->m_audioStatus);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(audioStatusUpdate, name(), 20, flag(valid));
    } else if (id == 0xc0000011) {
        event->setType(2, 21);
        int valid = attributes()->m_detectedDeviceValid;
        event->writeInt32(attributes()->m_detectedDevice);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(detectedDeviceUpdate, name(), 21, flag(valid));
    } else if (id == 0xc0000012) {
        event->setType(2, 22);
        int valid = attributes()->m_qualityInfoValid;
        event->putString(attributes()->m_qualityInfo);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(qualityInfoUpdate, name(), 22, flag(valid));
    } else {
        trace.error(unknownEvent, name(), id);
        goto done;
    }
    if (!event)
        hbAssertFailed(2351, sourceFile);
    if (!send(event))
        hbAssertFailed(2353, sourceFile);
    return;
fail:
    if (lockStatus(&saLock) == -1)
        hbAssertFailed(2360, sourceFile);
done:
    if (event)
        event->destroy();
}
