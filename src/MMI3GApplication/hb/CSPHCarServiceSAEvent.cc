/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN21CSPHCarServiceSAEventnwEj=0x0807e738 _ZN21CSPHCarServiceSAEventC1Eisiiii=0x08700b78 */
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
int lockStatus(char *lock) __asm__("FUN_086fb6d4");
int nextEventCounter() __asm__("FUN_08700ad0");

extern char saLock __asm__("d_09cf5e04");
extern const CHBTraceInfo eventTrace __asm__("d_09d7ed60");
extern const char sourceFile[] __asm__("s_099a407c");
extern const char switchOffStateUpdate[] __asm__("s_099a4b3c");
extern const char batteryChargeStateUpdate[] __asm__("s_099a4b74");
extern const char vINUpdate[] __asm__("s_099a4bb0");
extern const char oilLevelLargeUpdate[] __asm__("s_099a4be0");
extern const char oilLevelSmallUpdate[] __asm__("s_099a4c18");
extern const char oilLevelSourceUpdate[] __asm__("s_099a4c50");
extern const char clampSignalUpdate[] __asm__("s_099a4c88");
extern const char brightnessUpdate[] __asm__("s_099a4cc0");
extern const char fuelWarningUpdate[] __asm__("s_099a4cf4");
extern const char motorDataStopFlagUpdate[] __asm__("s_099a4d2c");
extern const char velocityUpdate[] __asm__("s_099a4d68");
extern const char revolutionUpdate[] __asm__("s_099a4d9c");
extern const char audioParkingSystemActiveUpdate[] __asm__("s_099a4dd0");
extern const char serviceCapabilitiesUpdate[] __asm__("s_099a4e14");
extern const char displayTurnMechStatusUpdate[] __asm__("s_099a4e54");
extern const char tVVelocityThresholdUpdate[] __asm__("s_099a4e94");
extern const char carVelocityThresholdUpdate[] __asm__("s_099a4ed4");
extern const char externLightActiveUpdate[] __asm__("s_099a4f14");
extern const char displayTurnMechDiagStateUpdate[] __asm__("s_099a4f50");
extern const char movingIsActiveUpdate[] __asm__("s_099a4f94");
extern const char hDDVelocityThresholdUpdate[] __asm__("s_099a4fcc");
extern const char browserSlidesShowVelocityThresholdUpdate[] __asm__("s_099a500c");
extern const char browserBordBookShowVelocityThresholdUpdate[] __asm__("s_099a5058");
extern const char browserTravelAgentVelocityThresholdUpdate[] __asm__("s_099a50a8");
extern const char browseWebVelocityThresholdUpdate[] __asm__("s_099a50f8");
extern const char unknownEvent[] __asm__("s_099a513c");

struct OilLevelLarge {
    int m_0[14];
};

struct ClampSignal {
    int m_0[4];
};

struct Brightness {
    int m_0[1];
};

struct ServiceCapabilities {
    int m_0[5];
};

struct VINList {
    int count() const { return m_0; }
    const unsigned char &at(int index) const __asm__("FUN_08085ec0");

    int m_0;
    char m_4[12];
};

struct CSPHCarServiceSAEvent {
    CSPHCarServiceSAEvent(int service, short id, int a, int b, int counter, int session);
    void *operator new(unsigned size) throw();
    virtual void destroyInPlace();
    virtual void destroy();
    static bool isWritten() { return lockStatus(&saLock) == -1; }
    void setType(int kind, short type)
    {
        m_kind = kind;
        m_type = type;
    }
    void putInt32(int value) __asm__("FUN_08700a80");
    template <class T> bool writeInt32(const T &value)
    {
        putInt32(value);
        return isWritten();
    }
    void putInt16(short value) __asm__("FUN_08703dcc");
    bool writeInt16(short value)
    {
        putInt16(value);
        return isWritten();
    }
    void put(const OilLevelLarge &value) __asm__("FUN_090b826c");
    void putBool(int value) __asm__("FUN_09052b14");
    template <class T> bool writeBool(const T &value)
    {
        putBool(value);
        return isWritten();
    }
    void put(const ClampSignal &value) __asm__("FUN_090b83b0");
    void put(const Brightness &value) __asm__("FUN_090b8438");
    void put(const ServiceCapabilities &value) __asm__("FUN_090b84a8");
    template <class T> bool write(const T &value)
    {
        put(value);
        return isWritten();
    }

    char m_4[28];
    int m_kind;
    short m_type;
    char m_38[42];
};

enum EventResult { EVENT_FAILED, EVENT_WRITTEN, EVENT_UNKNOWN };

struct CSPHCarServiceSAAttributes {
    char m_0[100];
    int m_switchOffState;
    unsigned char m_batteryChargeState;
    VINList m_vIN;
    OilLevelLarge m_oilLevelLarge;
    int m_oilLevelSmall;
    int m_oilLevelSource;
    ClampSignal m_clampSignal;
    Brightness m_brightness;
    int m_fuelWarning;
    int m_motorDataStopFlag;
    unsigned short m_velocity;
    unsigned short m_revolution;
    int m_audioParkingSystemActive;
    ServiceCapabilities m_serviceCapabilities;
    int m_displayTurnMechStatus;
    int m_tVVelocityThreshold;
    int m_carVelocityThreshold;
    int m_externLightActive;
    int m_displayTurnMechDiagState;
    int m_movingIsActive;
    int m_hDDVelocityThreshold;
    int m_browserSlidesShowVelocityThreshold;
    int m_browserBordBookShowVelocityThreshold;
    int m_browserTravelAgentVelocityThreshold;
    int m_browseWebVelocityThreshold;
    int m_switchOffStateValid;
    int m_vINValid;
    int m_oilLevelLargeValid;
    int m_clampSignalValid;
    int m_brightnessValid;
    int m_fuelWarningValid;
    int m_motorDataStopFlagValid;
    int m_audioParkingSystemActiveValid;
    int m_batteryChargeStateValid;
    int m_oilLevelSmallValid;
    int m_oilLevelSourceValid;
    int m_velocityValid;
    int m_revolutionValid;
    int m_serviceCapabilitiesValid;
    int m_displayTurnMechStatusValid;
    int m_tVVelocityThresholdValid;
    int m_carVelocityThresholdValid;
    int m_externLightActiveValid;
    int m_displayTurnMechDiagStateValid;
    int m_movingIsActiveValid;
    int m_hDDVelocityThresholdValid;
    int m_browserSlidesShowVelocityThresholdValid;
    int m_browserBordBookShowVelocityThresholdValid;
    int m_browserTravelAgentVelocityThresholdValid;
    int m_browseWebVelocityThresholdValid;
};

class CSPHCarServiceSA {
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
    void onEvent(unsigned id) __asm__("FUN_090b8b1c");

private:
    const CSPHCarServiceSAAttributes *attributes() const { return m_attributes; }
    short id() __asm__("FUN_086fcf76");
    const char *name() __asm__("FUN_086fcfd8");
    int flag(int valid) __asm__("FUN_086fcffe");
    int send(CSPHCarServiceSAEvent *event) __asm__("FUN_086fe934");

    char m_4[176];
    CSPHCarServiceSAAttributes *m_attributes;
};

static inline CSPHCarServiceSAEvent *createEvent(int session, const short &id, int counter)
{
    CSPHCarServiceSAEvent *event = new CSPHCarServiceSAEvent(50, id, 0, 0, counter, session);
    if (!event)
        hbAssertFailed(1252, sourceFile);
    return event;
}

void CSPHCarServiceSA::onEvent(unsigned id)
{
    CHBTrace trace(&eventTrace);
    if (!m_attributes)
        hbAssertFailed(1243, sourceFile);
    CSPHCarServiceSAEvent *event = createEvent(session(id), this->id(), nextEventCounter());
    EventResult result = EVENT_WRITTEN;
    if (id == 0xc0000000) {
        event->setType(2, 1);
        int valid = attributes()->m_switchOffStateValid;
        if (event->writeInt32(attributes()->m_switchOffState) && event->writeInt32(flag(valid)))
            trace.info(switchOffStateUpdate, name(), 1, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000008) {
        event->setType(2, 2);
        int valid = attributes()->m_batteryChargeStateValid;
        if (event->writeInt16(attributes()->m_batteryChargeState) && event->writeInt32(flag(valid)))
            trace.info(batteryChargeStateUpdate, name(), 2, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000001) {
        event->setType(2, 3);
        int valid = attributes()->m_vINValid;
        {
            const VINList &list = attributes()->m_vIN;
            int count = list.count();
            if (!event->writeInt32(count)) {
                result = EVENT_FAILED;
            } else {
                for (int i = 0; i < count; ++i) {
                    const short &value = list.at(i);
                    if (!event->writeInt16(value)) {
                        result = EVENT_FAILED;
                        break;
                    }
                }
            }
        }
        if (result == EVENT_WRITTEN && event->writeInt32(flag(valid)))
            trace.info(vINUpdate, name(), 3, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000002) {
        event->setType(2, 4);
        int valid = attributes()->m_oilLevelLargeValid;
        if (event->write(attributes()->m_oilLevelLarge) && event->writeInt32(flag(valid)))
            trace.info(oilLevelLargeUpdate, name(), 4, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000009) {
        event->setType(2, 5);
        int valid = attributes()->m_oilLevelSmallValid;
        if (event->writeInt32(attributes()->m_oilLevelSmall) && event->writeInt32(flag(valid)))
            trace.info(oilLevelSmallUpdate, name(), 5, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc000000a) {
        event->setType(2, 6);
        int valid = attributes()->m_oilLevelSourceValid;
        if (event->writeBool(attributes()->m_oilLevelSource) && event->writeInt32(flag(valid)))
            trace.info(oilLevelSourceUpdate, name(), 6, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000003) {
        event->setType(2, 7);
        int valid = attributes()->m_clampSignalValid;
        if (event->write(attributes()->m_clampSignal) && event->writeInt32(flag(valid)))
            trace.info(clampSignalUpdate, name(), 7, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000004) {
        event->setType(2, 8);
        int valid = attributes()->m_brightnessValid;
        if (event->write(attributes()->m_brightness) && event->writeInt32(flag(valid)))
            trace.info(brightnessUpdate, name(), 8, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000005) {
        event->setType(2, 9);
        int valid = attributes()->m_fuelWarningValid;
        if (event->writeBool(attributes()->m_fuelWarning) && event->writeInt32(flag(valid)))
            trace.info(fuelWarningUpdate, name(), 9, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000006) {
        event->setType(2, 10);
        int valid = attributes()->m_motorDataStopFlagValid;
        if (event->writeBool(attributes()->m_motorDataStopFlag) && event->writeInt32(flag(valid)))
            trace.info(motorDataStopFlagUpdate, name(), 10, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc000000b) {
        event->setType(2, 11);
        int valid = attributes()->m_velocityValid;
        if (event->writeInt32(attributes()->m_velocity) && event->writeInt32(flag(valid)))
            trace.info(velocityUpdate, name(), 11, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc000000c) {
        event->setType(2, 12);
        int valid = attributes()->m_revolutionValid;
        if (event->writeInt32(attributes()->m_revolution) && event->writeInt32(flag(valid)))
            trace.info(revolutionUpdate, name(), 12, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000007) {
        event->setType(2, 13);
        int valid = attributes()->m_audioParkingSystemActiveValid;
        if (event->writeBool(attributes()->m_audioParkingSystemActive) && event->writeInt32(flag(valid)))
            trace.info(audioParkingSystemActiveUpdate, name(), 13, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc000000d) {
        event->setType(2, 14);
        int valid = attributes()->m_serviceCapabilitiesValid;
        if (event->write(attributes()->m_serviceCapabilities) && event->writeInt32(flag(valid)))
            trace.info(serviceCapabilitiesUpdate, name(), 14, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc000000e) {
        event->setType(2, 15);
        int valid = attributes()->m_displayTurnMechStatusValid;
        if (event->writeInt32(attributes()->m_displayTurnMechStatus) && event->writeInt32(flag(valid)))
            trace.info(displayTurnMechStatusUpdate, name(), 15, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc000000f) {
        event->setType(2, 16);
        int valid = attributes()->m_tVVelocityThresholdValid;
        if (event->writeBool(attributes()->m_tVVelocityThreshold) && event->writeInt32(flag(valid)))
            trace.info(tVVelocityThresholdUpdate, name(), 16, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000010) {
        event->setType(2, 17);
        int valid = attributes()->m_carVelocityThresholdValid;
        if (event->writeBool(attributes()->m_carVelocityThreshold) && event->writeInt32(flag(valid)))
            trace.info(carVelocityThresholdUpdate, name(), 17, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000011) {
        event->setType(2, 18);
        int valid = attributes()->m_externLightActiveValid;
        if (event->writeBool(attributes()->m_externLightActive) && event->writeInt32(flag(valid)))
            trace.info(externLightActiveUpdate, name(), 18, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000012) {
        event->setType(2, 19);
        int valid = attributes()->m_displayTurnMechDiagStateValid;
        if (event->writeBool(attributes()->m_displayTurnMechDiagState) && event->writeInt32(flag(valid)))
            trace.info(displayTurnMechDiagStateUpdate, name(), 19, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000013) {
        event->setType(2, 20);
        int valid = attributes()->m_movingIsActiveValid;
        if (event->writeBool(attributes()->m_movingIsActive) && event->writeInt32(flag(valid)))
            trace.info(movingIsActiveUpdate, name(), 20, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000014) {
        event->setType(2, 21);
        int valid = attributes()->m_hDDVelocityThresholdValid;
        if (event->writeBool(attributes()->m_hDDVelocityThreshold) && event->writeInt32(flag(valid)))
            trace.info(hDDVelocityThresholdUpdate, name(), 21, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000015) {
        event->setType(2, 22);
        int valid = attributes()->m_browserSlidesShowVelocityThresholdValid;
        if (event->writeBool(attributes()->m_browserSlidesShowVelocityThreshold) && event->writeInt32(flag(valid)))
            trace.info(browserSlidesShowVelocityThresholdUpdate, name(), 22, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000016) {
        event->setType(2, 23);
        int valid = attributes()->m_browserBordBookShowVelocityThresholdValid;
        if (event->writeBool(attributes()->m_browserBordBookShowVelocityThreshold) && event->writeInt32(flag(valid)))
            trace.info(browserBordBookShowVelocityThresholdUpdate, name(), 23, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000017) {
        event->setType(2, 24);
        int valid = attributes()->m_browserTravelAgentVelocityThresholdValid;
        if (event->writeBool(attributes()->m_browserTravelAgentVelocityThreshold) && event->writeInt32(flag(valid)))
            trace.info(browserTravelAgentVelocityThresholdUpdate, name(), 24, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000018) {
        event->setType(2, 25);
        int valid = attributes()->m_browseWebVelocityThresholdValid;
        if (event->writeBool(attributes()->m_browseWebVelocityThreshold) && event->writeInt32(flag(valid)))
            trace.info(browseWebVelocityThresholdUpdate, name(), 25, flag(valid));
        else
            result = EVENT_FAILED;
    } else {
        trace.error(unknownEvent, name(), id);
        result = EVENT_UNKNOWN;
    }
    if (result == EVENT_WRITTEN) {
        if (!event)
            hbAssertFailed(1679, sourceFile);
        if (!send(event))
            hbAssertFailed(1681, sourceFile);
        return;
    }
    if (result == EVENT_FAILED && lockStatus(&saLock) == -1)
        hbAssertFailed(1688, sourceFile);
    if (event)
        event->destroy();
}
