/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN21CSPHCarComfortSAEventnwEj=0x0807e738 _ZN21CSPHCarComfortSAEventC1Eisiiii=0x08700b78 */
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
int lockStatus(char *lock) __asm__("FUN_086fb6d4");
int nextEventCounter() __asm__("FUN_08700ad0");

extern char saLock __asm__("d_09cf5e04");
extern const CHBTraceInfo eventTrace __asm__("d_09d7ea40");
extern const char sourceFile[] __asm__("s_0999af04");
extern const char acknowledgeRDKEducateSensorsResponse[] __asm__("s_0999cb4c");
extern const char acknowledgeRDKSavePressuresResponse[] __asm__("s_0999cb94");
extern const char seatMemoryCapabilitiesUpdate[] __asm__("s_0999cbdc");
extern const char seatMemorySpecialPositionUpdate[] __asm__("s_0999cc1c");
extern const char seatMemoryFrontLeftStopButtonUpdate[] __asm__("s_0999cc60");
extern const char seatMemoryFrontRightStopButtonUpdate[] __asm__("s_0999cca8");
extern const char seatMemoryRearLeftStopButtonUpdate[] __asm__("s_0999ccf0");
extern const char seatMemoryRearRightStopButtonUpdate[] __asm__("s_0999cd38");
extern const char seatMemoryCoDriverDisplacementUpdate[] __asm__("s_0999cd80");
extern const char seatMemoryEasyEntryRearLeftUpdate[] __asm__("s_0999cdc8");
extern const char seatMemoryEasyEntryRearRightUpdate[] __asm__("s_0999ce10");
extern const char seatMemoryRadioKeyModeUpdate[] __asm__("s_0999ce58");
extern const char seatMemoryRadioKeyPosUpdate[] __asm__("s_0999ce98");
extern const char seatMemoryRadioKeyAutomaticUpdate[] __asm__("s_0999ced8");
extern const char seatMemoryFPIAutomaticUpdate[] __asm__("s_0999cf20");
extern const char seatMemoryUpdate[] __asm__("s_0999cf60");
extern const char rDKCapabilitiesUpdate[] __asm__("s_0999cf94");
extern const char rDKCurrentPressuresUpdate[] __asm__("s_0999cfd0");
extern const char rDKTargetPressuresUpdate[] __asm__("s_0999d010");
extern const char rDKCurrentTemperaturesUpdate[] __asm__("s_0999d04c");
extern const char rDKTireStatusUpdate[] __asm__("s_0999d08c");
extern const char rDKSensorStatusUpdate[] __asm__("s_0999d0c4");
extern const char rDKStatusUpdate[] __asm__("s_0999d100");
extern const char doorLockingCapabilitiesUpdate[] __asm__("s_0999d134");
extern const char doorLockingTheftWarningUpdate[] __asm__("s_0999d178");
extern const char doorLockingMirrorProtectionUpdate[] __asm__("s_0999d1bc");
extern const char doorLockingHeckLockUpdate[] __asm__("s_0999d204");
extern const char doorLockingAutoLockUpdate[] __asm__("s_0999d244");
extern const char doorLockingFunctionalityUpdate[] __asm__("s_0999d284");
extern const char doorLockingHeckrolloUpdate[] __asm__("s_0999d2c8");
extern const char doorLockingSunRoofUpdate[] __asm__("s_0999d308");
extern const char doorLockingComfortUpdate[] __asm__("s_0999d344");
extern const char wiperCapabilitiesUpdate[] __asm__("s_0999d380");
extern const char wiperServicePositionUpdate[] __asm__("s_0999d3bc");
extern const char wiperWinterPositionUpdate[] __asm__("s_0999d3fc");
extern const char wiperTearsWipingUpdate[] __asm__("s_0999d43c");
extern const char wiperRearWipingUpdate[] __asm__("s_0999d478");
extern const char wiperRainSensorUpdate[] __asm__("s_0999d4b4");
extern const char wiperRainSensorConfigUpdate[] __asm__("s_0999d4f0");
extern const char unknownEvent[] __asm__("s_0999d530");

struct SeatMemoryCapabilities {
    int m_0[8];
};

struct SeatMemory {
    int m_0[8];
};

struct RDKCapabilities {
    int m_0[10];
};

struct RDKCurrentPressures {
    int m_0[6];
};

struct RDKTargetPressures {
    int m_0[6];
};

struct RDKCurrentTemperatures {
    int m_0[6];
};

struct RDKTireStatus {
    int m_0[5];
};

struct RDKSensorStatus {
    int m_0[5];
};

struct DoorLockingCapabilities {
    int m_0[14];
};

struct DoorLockingFunctionality {
    int m_0[4];
};

struct DoorLockingComfort {
    int m_0[2];
};

struct WiperCapabilities {
    int m_0[6];
};

struct CSPHCarComfortSAEvent {
    CSPHCarComfortSAEvent(int service, short id, int a, int b, int counter, int session);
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
    void put(const SeatMemoryCapabilities &value) __asm__("FUN_090a672c");
    void put(const SeatMemory &value) __asm__("FUN_090a67f4");
    void put(const RDKCapabilities &value) __asm__("FUN_090a6954");
    void put(const RDKCurrentPressures &value) __asm__("FUN_090a6a04");
    void put(const RDKTargetPressures &value) __asm__("FUN_090a6aac");
    void put(const RDKCurrentTemperatures &value) __asm__("FUN_090a6b54");
    void put(const RDKTireStatus &value) __asm__("FUN_090a6c94");
    void put(const RDKSensorStatus &value) __asm__("FUN_090a6bfc");
    void put(const DoorLockingCapabilities &value) __asm__("FUN_090a6d2c");
    void put(const DoorLockingFunctionality &value) __asm__("FUN_090a6ee4");
    void put(const DoorLockingComfort &value) __asm__("FUN_090a6fdc");
    void put(const WiperCapabilities &value) __asm__("FUN_090a7044");

    char m_4[28];
    int m_kind;
    short m_type;
    char m_38[42];
};

struct CSPHCarComfortSAAttributes {
    char m_0[100];
    SeatMemoryCapabilities m_seatMemoryCapabilities;
    int m_seatMemorySpecialPosition;
    int m_seatMemoryFrontLeftStopButton;
    int m_seatMemoryFrontRightStopButton;
    int m_seatMemoryRearLeftStopButton;
    int m_seatMemoryRearRightStopButton;
    int m_seatMemoryCoDriverDisplacement;
    int m_seatMemoryEasyEntryRearLeft;
    int m_seatMemoryEasyEntryRearRight;
    int m_seatMemoryRadioKeyMode;
    int m_seatMemoryRadioKeyPos;
    int m_seatMemoryRadioKeyAutomatic;
    int m_seatMemoryFPIAutomatic;
    SeatMemory m_seatMemory;
    RDKCapabilities m_rDKCapabilities;
    RDKCurrentPressures m_rDKCurrentPressures;
    RDKTargetPressures m_rDKTargetPressures;
    RDKCurrentTemperatures m_rDKCurrentTemperatures;
    RDKTireStatus m_rDKTireStatus;
    RDKSensorStatus m_rDKSensorStatus;
    int m_rDKStatus;
    DoorLockingCapabilities m_doorLockingCapabilities;
    int m_doorLockingTheftWarning;
    int m_doorLockingMirrorProtection;
    int m_doorLockingHeckLock;
    int m_doorLockingAutoLock;
    DoorLockingFunctionality m_doorLockingFunctionality;
    int m_doorLockingHeckrollo;
    int m_doorLockingSunRoof;
    DoorLockingComfort m_doorLockingComfort;
    WiperCapabilities m_wiperCapabilities;
    int m_wiperServicePosition;
    int m_wiperWinterPosition;
    int m_wiperTearsWiping;
    int m_wiperRearWiping;
    int m_wiperRainSensor;
    int m_wiperRainSensorConfig;
    int m_seatMemoryCapabilitiesValid;
    int m_seatMemorySpecialPositionValid;
    int m_seatMemoryRearLeftStopButtonValid;
    int m_seatMemoryRearRightStopButtonValid;
    int m_seatMemoryCoDriverDisplacementValid;
    int m_seatMemoryEasyEntryRearLeftValid;
    int m_seatMemoryEasyEntryRearRightValid;
    int m_seatMemoryFrontRightStopButtonValid;
    int m_seatMemoryFrontLeftStopButtonValid;
    int m_seatMemoryRadioKeyModeValid;
    int m_seatMemoryRadioKeyPosValid;
    int m_seatMemoryRadioKeyAutomaticValid;
    int m_seatMemoryFPIAutomaticValid;
    int m_seatMemoryValid;
    int m_rDKCapabilitiesValid;
    int m_rDKCurrentPressuresValid;
    int m_rDKTargetPressuresValid;
    int m_rDKCurrentTemperaturesValid;
    int m_rDKTireStatusValid;
    int m_rDKSensorStatusValid;
    int m_rDKStatusValid;
    int m_doorLockingCapabilitiesValid;
    int m_doorLockingTheftWarningValid;
    int m_doorLockingMirrorProtectionValid;
    int m_doorLockingHeckLockValid;
    int m_doorLockingAutoLockValid;
    int m_doorLockingFunctionalityValid;
    int m_doorLockingHeckrolloValid;
    int m_doorLockingSunRoofValid;
    int m_doorLockingComfortValid;
    int m_wiperCapabilitiesValid;
    int m_wiperServicePositionValid;
    int m_wiperTearsWipingValid;
    int m_wiperRearWipingValid;
    int m_wiperWinterPositionValid;
    int m_wiperRainSensorValid;
    int m_wiperRainSensorConfigValid;
};

class CSPHCarComfortSA {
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
    void onEvent(unsigned id) __asm__("FUN_090a7bbc");

private:
    const CSPHCarComfortSAAttributes *attributes() const { return m_attributes; }
    short id() __asm__("FUN_086fcf76");
    const char *name() __asm__("FUN_086fcfd8");
    int flag(int valid) __asm__("FUN_086fcffe");
    int send(CSPHCarComfortSAEvent *event) __asm__("FUN_086fe934");

    char m_4[176];
    CSPHCarComfortSAAttributes *m_attributes;
};

static inline CSPHCarComfortSAEvent *createEvent(int session, const short &id, int counter)
{
    CSPHCarComfortSAEvent *event = new CSPHCarComfortSAEvent(31, id, 0, 0, counter, session);
    if (!event)
        hbAssertFailed(2549, sourceFile);
    return event;
}

void CSPHCarComfortSA::onEvent(unsigned id)
{
    CHBTrace trace(&eventTrace);
    if (!m_attributes)
        hbAssertFailed(2540, sourceFile);
    CSPHCarComfortSAEvent *event = createEvent(session(id), this->id(), nextEventCounter());
    if (id == 0x80000000) {
        trace.info(acknowledgeRDKEducateSensorsResponse, name(), 2000);
        event->setType(4, 2000);
    } else if (id == 0x80000001) {
        trace.info(acknowledgeRDKSavePressuresResponse, name(), 2001);
        event->setType(4, 2001);
    } else if (id == 0xc0000000) {
        event->setType(2, 1);
        int valid = attributes()->m_seatMemoryCapabilitiesValid;
        event->put(attributes()->m_seatMemoryCapabilities);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(seatMemoryCapabilitiesUpdate, name(), 1, flag(valid));
    } else if (id == 0xc0000001) {
        event->setType(2, 2);
        int valid = attributes()->m_seatMemorySpecialPositionValid;
        event->writeInt32(attributes()->m_seatMemorySpecialPosition);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(seatMemorySpecialPositionUpdate, name(), 2, flag(valid));
    } else if (id == 0xc0000008) {
        event->setType(2, 3);
        int valid = attributes()->m_seatMemoryFrontLeftStopButtonValid;
        event->writeBool(attributes()->m_seatMemoryFrontLeftStopButton);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(seatMemoryFrontLeftStopButtonUpdate, name(), 3, flag(valid));
    } else if (id == 0xc0000007) {
        event->setType(2, 4);
        int valid = attributes()->m_seatMemoryFrontRightStopButtonValid;
        event->writeBool(attributes()->m_seatMemoryFrontRightStopButton);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(seatMemoryFrontRightStopButtonUpdate, name(), 4, flag(valid));
    } else if (id == 0xc0000002) {
        event->setType(2, 5);
        int valid = attributes()->m_seatMemoryRearLeftStopButtonValid;
        event->writeBool(attributes()->m_seatMemoryRearLeftStopButton);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(seatMemoryRearLeftStopButtonUpdate, name(), 5, flag(valid));
    } else if (id == 0xc0000003) {
        event->setType(2, 6);
        int valid = attributes()->m_seatMemoryRearRightStopButtonValid;
        event->writeBool(attributes()->m_seatMemoryRearRightStopButton);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(seatMemoryRearRightStopButtonUpdate, name(), 6, flag(valid));
    } else if (id == 0xc0000004) {
        event->setType(2, 7);
        int valid = attributes()->m_seatMemoryCoDriverDisplacementValid;
        event->writeBool(attributes()->m_seatMemoryCoDriverDisplacement);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(seatMemoryCoDriverDisplacementUpdate, name(), 7, flag(valid));
    } else if (id == 0xc0000005) {
        event->setType(2, 8);
        int valid = attributes()->m_seatMemoryEasyEntryRearLeftValid;
        event->writeBool(attributes()->m_seatMemoryEasyEntryRearLeft);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(seatMemoryEasyEntryRearLeftUpdate, name(), 8, flag(valid));
    } else if (id == 0xc0000006) {
        event->setType(2, 9);
        int valid = attributes()->m_seatMemoryEasyEntryRearRightValid;
        event->writeBool(attributes()->m_seatMemoryEasyEntryRearRight);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(seatMemoryEasyEntryRearRightUpdate, name(), 9, flag(valid));
    } else if (id == 0xc0000009) {
        event->setType(2, 10);
        int valid = attributes()->m_seatMemoryRadioKeyModeValid;
        event->writeInt32(attributes()->m_seatMemoryRadioKeyMode);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(seatMemoryRadioKeyModeUpdate, name(), 10, flag(valid));
    } else if (id == 0xc000000a) {
        event->setType(2, 11);
        int valid = attributes()->m_seatMemoryRadioKeyPosValid;
        event->writeInt32(attributes()->m_seatMemoryRadioKeyPos);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(seatMemoryRadioKeyPosUpdate, name(), 11, flag(valid));
    } else if (id == 0xc000000b) {
        event->setType(2, 12);
        int valid = attributes()->m_seatMemoryRadioKeyAutomaticValid;
        event->writeBool(attributes()->m_seatMemoryRadioKeyAutomatic);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(seatMemoryRadioKeyAutomaticUpdate, name(), 12, flag(valid));
    } else if (id == 0xc000000c) {
        event->setType(2, 13);
        int valid = attributes()->m_seatMemoryFPIAutomaticValid;
        event->writeBool(attributes()->m_seatMemoryFPIAutomatic);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(seatMemoryFPIAutomaticUpdate, name(), 13, flag(valid));
    } else if (id == 0xc000000d) {
        event->setType(2, 14);
        int valid = attributes()->m_seatMemoryValid;
        event->put(attributes()->m_seatMemory);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(seatMemoryUpdate, name(), 14, flag(valid));
    } else if (id == 0xc000000e) {
        event->setType(2, 15);
        int valid = attributes()->m_rDKCapabilitiesValid;
        event->put(attributes()->m_rDKCapabilities);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(rDKCapabilitiesUpdate, name(), 15, flag(valid));
    } else if (id == 0xc000000f) {
        event->setType(2, 16);
        int valid = attributes()->m_rDKCurrentPressuresValid;
        event->put(attributes()->m_rDKCurrentPressures);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(rDKCurrentPressuresUpdate, name(), 16, flag(valid));
    } else if (id == 0xc0000010) {
        event->setType(2, 17);
        int valid = attributes()->m_rDKTargetPressuresValid;
        event->put(attributes()->m_rDKTargetPressures);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(rDKTargetPressuresUpdate, name(), 17, flag(valid));
    } else if (id == 0xc0000011) {
        event->setType(2, 18);
        int valid = attributes()->m_rDKCurrentTemperaturesValid;
        event->put(attributes()->m_rDKCurrentTemperatures);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(rDKCurrentTemperaturesUpdate, name(), 18, flag(valid));
    } else if (id == 0xc0000012) {
        event->setType(2, 19);
        int valid = attributes()->m_rDKTireStatusValid;
        event->put(attributes()->m_rDKTireStatus);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(rDKTireStatusUpdate, name(), 19, flag(valid));
    } else if (id == 0xc0000013) {
        event->setType(2, 20);
        int valid = attributes()->m_rDKSensorStatusValid;
        event->put(attributes()->m_rDKSensorStatus);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(rDKSensorStatusUpdate, name(), 20, flag(valid));
    } else if (id == 0xc0000014) {
        event->setType(2, 21);
        int valid = attributes()->m_rDKStatusValid;
        event->writeBool(attributes()->m_rDKStatus);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(rDKStatusUpdate, name(), 21, flag(valid));
    } else if (id == 0xc0000015) {
        event->setType(2, 22);
        int valid = attributes()->m_doorLockingCapabilitiesValid;
        event->put(attributes()->m_doorLockingCapabilities);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(doorLockingCapabilitiesUpdate, name(), 22, flag(valid));
    } else if (id == 0xc0000016) {
        event->setType(2, 23);
        int valid = attributes()->m_doorLockingTheftWarningValid;
        event->writeBool(attributes()->m_doorLockingTheftWarning);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(doorLockingTheftWarningUpdate, name(), 23, flag(valid));
    } else if (id == 0xc0000017) {
        event->setType(2, 24);
        int valid = attributes()->m_doorLockingMirrorProtectionValid;
        event->writeBool(attributes()->m_doorLockingMirrorProtection);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(doorLockingMirrorProtectionUpdate, name(), 24, flag(valid));
    } else if (id == 0xc0000018) {
        event->setType(2, 25);
        int valid = attributes()->m_doorLockingHeckLockValid;
        event->writeBool(attributes()->m_doorLockingHeckLock);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(doorLockingHeckLockUpdate, name(), 25, flag(valid));
    } else if (id == 0xc0000019) {
        event->setType(2, 26);
        int valid = attributes()->m_doorLockingAutoLockValid;
        event->writeBool(attributes()->m_doorLockingAutoLock);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(doorLockingAutoLockUpdate, name(), 26, flag(valid));
    } else if (id == 0xc000001a) {
        event->setType(2, 27);
        int valid = attributes()->m_doorLockingFunctionalityValid;
        event->put(attributes()->m_doorLockingFunctionality);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(doorLockingFunctionalityUpdate, name(), 27, flag(valid));
    } else if (id == 0xc000001b) {
        event->setType(2, 28);
        int valid = attributes()->m_doorLockingHeckrolloValid;
        event->writeBool(attributes()->m_doorLockingHeckrollo);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(doorLockingHeckrolloUpdate, name(), 28, flag(valid));
    } else if (id == 0xc000001c) {
        event->setType(2, 29);
        int valid = attributes()->m_doorLockingSunRoofValid;
        event->writeBool(attributes()->m_doorLockingSunRoof);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(doorLockingSunRoofUpdate, name(), 29, flag(valid));
    } else if (id == 0xc000001d) {
        event->setType(2, 30);
        int valid = attributes()->m_doorLockingComfortValid;
        event->put(attributes()->m_doorLockingComfort);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(doorLockingComfortUpdate, name(), 30, flag(valid));
    } else if (id == 0xc000001e) {
        event->setType(2, 31);
        int valid = attributes()->m_wiperCapabilitiesValid;
        event->put(attributes()->m_wiperCapabilities);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(wiperCapabilitiesUpdate, name(), 31, flag(valid));
    } else if (id == 0xc000001f) {
        event->setType(2, 32);
        int valid = attributes()->m_wiperServicePositionValid;
        event->writeBool(attributes()->m_wiperServicePosition);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(wiperServicePositionUpdate, name(), 32, flag(valid));
    } else if (id == 0xc0000022) {
        event->setType(2, 33);
        int valid = attributes()->m_wiperWinterPositionValid;
        event->writeBool(attributes()->m_wiperWinterPosition);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(wiperWinterPositionUpdate, name(), 33, flag(valid));
    } else if (id == 0xc0000020) {
        event->setType(2, 34);
        int valid = attributes()->m_wiperTearsWipingValid;
        event->writeBool(attributes()->m_wiperTearsWiping);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(wiperTearsWipingUpdate, name(), 34, flag(valid));
    } else if (id == 0xc0000021) {
        event->setType(2, 35);
        int valid = attributes()->m_wiperRearWipingValid;
        event->writeBool(attributes()->m_wiperRearWiping);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(wiperRearWipingUpdate, name(), 35, flag(valid));
    } else if (id == 0xc0000023) {
        event->setType(2, 36);
        int valid = attributes()->m_wiperRainSensorValid;
        event->writeBool(attributes()->m_wiperRainSensor);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(wiperRainSensorUpdate, name(), 36, flag(valid));
    } else if (id == 0xc0000024) {
        event->setType(2, 37);
        int valid = attributes()->m_wiperRainSensorConfigValid;
        event->writeInt32(attributes()->m_wiperRainSensorConfig);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(wiperRainSensorConfigUpdate, name(), 37, flag(valid));
    } else {
        trace.error(unknownEvent, name(), id);
        goto done;
    }
    if (!event)
        hbAssertFailed(3174, sourceFile);
    if (!send(event))
        hbAssertFailed(3176, sourceFile);
    return;
fail:
    if (lockStatus(&saLock) == -1)
        hbAssertFailed(3183, sourceFile);
done:
    if (event)
        event->destroy();
}
