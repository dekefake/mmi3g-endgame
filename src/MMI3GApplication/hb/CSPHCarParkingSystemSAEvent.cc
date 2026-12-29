/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN27CSPHCarParkingSystemSAEventnwEj=0x0807e738 _ZN27CSPHCarParkingSystemSAEventC1Eisiiii=0x08700b78 */
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
int lockStatus(char *lock) __asm__("FUN_086fb6d4");
int nextEventCounter() __asm__("FUN_08700ad0");

extern char saLock __asm__("d_09cf5e04");
extern const CHBTraceInfo eventTrace __asm__("d_09d7ecc0");
extern const char sourceFile[] __asm__("s_099a2774");
extern const char cancelPopupResponse[] __asm__("s_099a36f0");
extern const char acknowledgePopupResponse[] __asm__("s_099a3728");
extern const char cancelPopupSvcResponse[] __asm__("s_099a3764");
extern const char acknowledgePopupSvcResponse[] __asm__("s_099a379c");
extern const char parkingSystemCapabilitiesUpdate[] __asm__("s_099a37dc");
extern const char aPSDefaultParkingModeUpdate[] __asm__("s_099a3820");
extern const char aPSFrequenceFrontUpdate[] __asm__("s_099a3860");
extern const char aPSFrequenceRearUpdate[] __asm__("s_099a389c");
extern const char aPSVolumeFrontUpdate[] __asm__("s_099a38d8");
extern const char aPSVolumeRearUpdate[] __asm__("s_099a3910");
extern const char trailerHitchedUpdate[] __asm__("s_099a3948");
extern const char distanceValuesFrontUpdate[] __asm__("s_099a3980");
extern const char distanceValuesRearUpdate[] __asm__("s_099a39c0");
extern const char aPSMuteUpdate[] __asm__("s_099a39fc");
extern const char rVCDefaultParkingModeUpdate[] __asm__("s_099a3a30");
extern const char rVCParkingModeUpdate[] __asm__("s_099a3a70");
extern const char rVCInfoUpdate[] __asm__("s_099a3aa8");
extern const char activeOpsRvcModeUpdate[] __asm__("s_099a3adc");
extern const char activeSvcModeUpdate[] __asm__("s_099a3b18");
extern const char svcRvcActivateSequenceUpdate[] __asm__("s_099a3b50");
extern const char unknownEvent[] __asm__("s_099a3b90");

struct ParkingSystemCapabilities {
    int m_0[7];
};

struct DistanceValuesFront {
    int m_0[4];
};

struct DistanceValuesRear {
    int m_0[4];
};

struct RVCInfo {
    int m_0[3];
};

struct CSPHCarParkingSystemSAEvent {
    CSPHCarParkingSystemSAEvent(int service, short id, int a, int b, int counter, int session);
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
    void put(const ParkingSystemCapabilities &value) __asm__("FUN_090b52e4");
    void put(const DistanceValuesFront &value) __asm__("FUN_090b539c");
    void put(const DistanceValuesRear &value) __asm__("FUN_090b5424");
    void put(const RVCInfo &value) __asm__("FUN_090b54ac");

    char m_4[28];
    int m_kind;
    short m_type;
    char m_38[42];
};

struct CSPHCarParkingSystemSAAttributes {
    char m_0[100];
    ParkingSystemCapabilities m_parkingSystemCapabilities;
    int m_aPSDefaultParkingMode;
    int m_aPSFrequenceFront;
    int m_aPSFrequenceRear;
    int m_aPSVolumeFront;
    int m_aPSVolumeRear;
    int m_trailerHitched;
    DistanceValuesFront m_distanceValuesFront;
    DistanceValuesRear m_distanceValuesRear;
    int m_aPSMute;
    int m_rVCDefaultParkingMode;
    int m_rVCParkingMode;
    RVCInfo m_rVCInfo;
    int m_activeOpsRvcMode;
    int m_activeSvcMode;
    int m_svcRvcActivateSequence;
    int m_parkingSystemCapabilitiesValid;
    int m_aPSDefaultParkingModeValid;
    int m_aPSFrequenceFrontValid;
    int m_aPSFrequenceRearValid;
    int m_aPSVolumeFrontValid;
    int m_aPSVolumeRearValid;
    int m_trailerHitchedValid;
    int m_distanceValuesFrontValid;
    int m_distanceValuesRearValid;
    int m_aPSMuteValid;
    int m_rVCDefaultParkingModeValid;
    int m_rVCParkingModeValid;
    int m_rVCInfoValid;
    int m_activeOpsRvcModeValid;
    int m_activeSvcModeValid;
    int m_svcRvcActivateSequenceValid;
    char m_284[8];
    int m_result;
    int m_result2;
};

class CSPHCarParkingSystemSA {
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
    void onEvent(unsigned id) __asm__("FUN_090b5d18");

private:
    const CSPHCarParkingSystemSAAttributes *attributes() const { return m_attributes; }
    short id() __asm__("FUN_086fcf76");
    const char *name() __asm__("FUN_086fcfd8");
    int flag(int valid) __asm__("FUN_086fcffe");
    int send(CSPHCarParkingSystemSAEvent *event) __asm__("FUN_086fe934");

    char m_4[176];
    CSPHCarParkingSystemSAAttributes *m_attributes;
};

static inline CSPHCarParkingSystemSAEvent *createEvent(int session, const short &id, int counter)
{
    CSPHCarParkingSystemSAEvent *event = new CSPHCarParkingSystemSAEvent(32, id, 0, 0, counter, session);
    if (!event)
        hbAssertFailed(1250, sourceFile);
    return event;
}

void CSPHCarParkingSystemSA::onEvent(unsigned id)
{
    CHBTrace trace(&eventTrace);
    if (!m_attributes)
        hbAssertFailed(1241, sourceFile);
    CSPHCarParkingSystemSAEvent *event = createEvent(session(id), this->id(), nextEventCounter());
    if (id == 0x80000000) {
        trace.info(cancelPopupResponse, name(), 2000);
        event->setType(4, 2000);
        event->writeInt32(attributes()->m_result);
        if (lockStatus(&saLock) != -1)
            goto fail;
    } else if (id == 0x80000001) {
        trace.info(acknowledgePopupResponse, name(), 2001);
        event->setType(4, 2001);
        event->writeInt32(attributes()->m_result);
        if (lockStatus(&saLock) != -1)
            goto fail;
    } else if (id == 0x80000002) {
        trace.info(cancelPopupSvcResponse, name(), 2002);
        event->setType(4, 2002);
        event->writeInt32(attributes()->m_result2);
        if (lockStatus(&saLock) != -1)
            goto fail;
    } else if (id == 0x80000003) {
        trace.info(acknowledgePopupSvcResponse, name(), 2003);
        event->setType(4, 2003);
        event->writeInt32(attributes()->m_result2);
        if (lockStatus(&saLock) != -1)
            goto fail;
    } else if (id == 0xc0000000) {
        event->setType(2, 1);
        int valid = attributes()->m_parkingSystemCapabilitiesValid;
        event->put(attributes()->m_parkingSystemCapabilities);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(parkingSystemCapabilitiesUpdate, name(), 1, flag(valid));
    } else if (id == 0xc0000001) {
        event->setType(2, 2);
        int valid = attributes()->m_aPSDefaultParkingModeValid;
        event->writeInt32(attributes()->m_aPSDefaultParkingMode);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(aPSDefaultParkingModeUpdate, name(), 2, flag(valid));
    } else if (id == 0xc0000002) {
        event->setType(2, 3);
        int valid = attributes()->m_aPSFrequenceFrontValid;
        event->writeInt32(attributes()->m_aPSFrequenceFront);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(aPSFrequenceFrontUpdate, name(), 3, flag(valid));
    } else if (id == 0xc0000003) {
        event->setType(2, 4);
        int valid = attributes()->m_aPSFrequenceRearValid;
        event->writeInt32(attributes()->m_aPSFrequenceRear);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(aPSFrequenceRearUpdate, name(), 4, flag(valid));
    } else if (id == 0xc0000004) {
        event->setType(2, 5);
        int valid = attributes()->m_aPSVolumeFrontValid;
        event->writeInt32(attributes()->m_aPSVolumeFront);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(aPSVolumeFrontUpdate, name(), 5, flag(valid));
    } else if (id == 0xc0000005) {
        event->setType(2, 6);
        int valid = attributes()->m_aPSVolumeRearValid;
        event->writeInt32(attributes()->m_aPSVolumeRear);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(aPSVolumeRearUpdate, name(), 6, flag(valid));
    } else if (id == 0xc0000006) {
        event->setType(2, 7);
        int valid = attributes()->m_trailerHitchedValid;
        event->writeBool(attributes()->m_trailerHitched);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(trailerHitchedUpdate, name(), 7, flag(valid));
    } else if (id == 0xc0000007) {
        event->setType(2, 8);
        int valid = attributes()->m_distanceValuesFrontValid;
        event->put(attributes()->m_distanceValuesFront);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(distanceValuesFrontUpdate, name(), 8, flag(valid));
    } else if (id == 0xc0000008) {
        event->setType(2, 9);
        int valid = attributes()->m_distanceValuesRearValid;
        event->put(attributes()->m_distanceValuesRear);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(distanceValuesRearUpdate, name(), 9, flag(valid));
    } else if (id == 0xc0000009) {
        event->setType(2, 10);
        int valid = attributes()->m_aPSMuteValid;
        event->writeBool(attributes()->m_aPSMute);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(aPSMuteUpdate, name(), 10, flag(valid));
    } else if (id == 0xc000000a) {
        event->setType(2, 11);
        int valid = attributes()->m_rVCDefaultParkingModeValid;
        event->writeInt32(attributes()->m_rVCDefaultParkingMode);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(rVCDefaultParkingModeUpdate, name(), 11, flag(valid));
    } else if (id == 0xc000000b) {
        event->setType(2, 12);
        int valid = attributes()->m_rVCParkingModeValid;
        event->writeInt32(attributes()->m_rVCParkingMode);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(rVCParkingModeUpdate, name(), 12, flag(valid));
    } else if (id == 0xc000000c) {
        event->setType(2, 13);
        int valid = attributes()->m_rVCInfoValid;
        event->put(attributes()->m_rVCInfo);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(rVCInfoUpdate, name(), 13, flag(valid));
    } else if (id == 0xc000000d) {
        event->setType(2, 14);
        int valid = attributes()->m_activeOpsRvcModeValid;
        event->writeInt32(attributes()->m_activeOpsRvcMode);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(activeOpsRvcModeUpdate, name(), 14, flag(valid));
    } else if (id == 0xc000000e) {
        event->setType(2, 15);
        int valid = attributes()->m_activeSvcModeValid;
        event->writeInt32(attributes()->m_activeSvcMode);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(activeSvcModeUpdate, name(), 15, flag(valid));
    } else if (id == 0xc000000f) {
        event->setType(2, 16);
        int valid = attributes()->m_svcRvcActivateSequenceValid;
        event->writeInt32(attributes()->m_svcRvcActivateSequence);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(svcRvcActivateSequenceUpdate, name(), 16, flag(valid));
    } else {
        trace.error(unknownEvent, name(), id);
        goto done;
    }
    if (!event)
        hbAssertFailed(1573, sourceFile);
    if (!send(event))
        hbAssertFailed(1575, sourceFile);
    return;
fail:
    if (lockStatus(&saLock) == -1)
        hbAssertFailed(1582, sourceFile);
done:
    if (event)
        event->destroy();
}
