#ifndef CSPHCARPARKINGSYSTEMSTUB_H
#define CSPHCARPARKINGSYSTEMSTUB_H

#include "CHBStubClient.h"

struct CarParkingSystemStubValueA {
    CarParkingSystemStubValueA &operator=(const CarParkingSystemStubValueA &other) __asm__("FUN_0915c846");
    int m_0[7];
};

struct CarParkingSystemStubValueB {
    bool operator==(const CarParkingSystemStubValueB &other) const __asm__("FUN_0915c93e");
    CarParkingSystemStubValueB &operator=(const CarParkingSystemStubValueB &other) __asm__("FUN_0915c90c");
    int m_0[4];
};

struct CarParkingSystemStubValueC {
    bool operator==(const CarParkingSystemStubValueC &other) const __asm__("FUN_0915c9c2");
    CarParkingSystemStubValueC &operator=(const CarParkingSystemStubValueC &other) __asm__("FUN_0915c990");
    int m_0[4];
};

struct CarParkingSystemStubValueD {
    bool operator==(const CarParkingSystemStubValueD &other) const __asm__("FUN_0915ca40");
    CarParkingSystemStubValueD &operator=(const CarParkingSystemStubValueD &other) __asm__("FUN_0915ca12");
    int m_0[3];
};

struct CarParkingSystemStubAttributes {
    CarParkingSystemStubValueA m_parkingSystemCapabilities;
    int m_aPSDefaultParkingMode;
    int m_aPSFrequenceFront;
    int m_aPSFrequenceRear;
    int m_aPSVolumeFront;
    int m_aPSVolumeRear;
    int m_trailerHitched;
    CarParkingSystemStubValueB m_distanceValuesFront;
    CarParkingSystemStubValueC m_distanceValuesRear;
    int m_aPSMute;
    int m_rVCDefaultParkingMode;
    int m_rVCParkingMode;
    CarParkingSystemStubValueD m_rVCInfo;
    int m_activeOpsRvcMode;
    int m_activeSvcMode;
    int m_svcRvcActivateSequence;
};

struct CarParkingSystemStubMsg {
    char m_0[56];
    CarParkingSystemStubAttributes m_56;
    CarParkingSystemStubAttributes &attributes() { return m_56; }
};

class CSPHCarParkingSystemStub {
public:
    void setSvcRvcActivateSequence(const int &value) __asm__("FUN_0915d7bc");
    void setActiveSvcMode(const int &value) __asm__("FUN_0915d7fc");
    void setActiveOpsRvcMode(const int &value) __asm__("FUN_0915d83c");
    void setRVCInfo(const CarParkingSystemStubValueD &value) __asm__("FUN_0915d87c");
    void setRVCParkingMode(const int &value) __asm__("FUN_0915d8dc");
    void setRVCDefaultParkingMode(const int &value) __asm__("FUN_0915d91c");
    void setAPSMute(int value) __asm__("FUN_0915d95c");
    void setDistanceValuesRear(const CarParkingSystemStubValueC &value) __asm__("FUN_0915d998");
    void setDistanceValuesFront(const CarParkingSystemStubValueB &value) __asm__("FUN_0915d9f8");
    void setTrailerHitched(int value) __asm__("FUN_0915da58");
    void setAPSVolumeRear(int value) __asm__("FUN_0915da94");
    void setAPSVolumeFront(int value) __asm__("FUN_0915dad0");
    void setAPSFrequenceRear(int value) __asm__("FUN_0915db0c");
    void setAPSFrequenceFront(int value) __asm__("FUN_0915db48");
    void setAPSDefaultParkingMode(const int &value) __asm__("FUN_0915db84");
    void sendAttribute(unsigned id) __asm__("FUN_0915d290");

private:
    int findClient(unsigned id) __asm__("FUN_0806ee48");
    CarParkingSystemStubMsg *createMessage(CHBStubClient &client) __asm__("FUN_0915cff0");
    void send(int client, CarParkingSystemStubMsg *msg) __asm__("FUN_0806ed8c");
    const CarParkingSystemStubValueA &parkingSystemCapabilities() const { return m_attributes.m_parkingSystemCapabilities; }
    const int &aPSDefaultParkingMode() const { return m_attributes.m_aPSDefaultParkingMode; }
    const int &aPSFrequenceFront() const { return m_attributes.m_aPSFrequenceFront; }
    const int &aPSFrequenceRear() const { return m_attributes.m_aPSFrequenceRear; }
    const int &aPSVolumeFront() const { return m_attributes.m_aPSVolumeFront; }
    const int &aPSVolumeRear() const { return m_attributes.m_aPSVolumeRear; }
    const int &trailerHitched() const { return m_attributes.m_trailerHitched; }
    const CarParkingSystemStubValueB &distanceValuesFront() const { return m_attributes.m_distanceValuesFront; }
    const CarParkingSystemStubValueC &distanceValuesRear() const { return m_attributes.m_distanceValuesRear; }
    const int &aPSMute() const { return m_attributes.m_aPSMute; }
    const int &rVCDefaultParkingMode() const { return m_attributes.m_rVCDefaultParkingMode; }
    const int &rVCParkingMode() const { return m_attributes.m_rVCParkingMode; }
    const CarParkingSystemStubValueD &rVCInfo() const { return m_attributes.m_rVCInfo; }
    const int &activeOpsRvcMode() const { return m_attributes.m_activeOpsRvcMode; }
    const int &activeSvcMode() const { return m_attributes.m_activeSvcMode; }
    const int &svcRvcActivateSequence() const { return m_attributes.m_svcRvcActivateSequence; }

    char m_0[16];
    CHBStubClientList m_clients;
    char m_20[88];
    CarParkingSystemStubAttributes m_attributes;
    int m_states[16];
};

#endif
