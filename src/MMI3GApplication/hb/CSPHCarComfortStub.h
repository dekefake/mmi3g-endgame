#ifndef CSPHCARCOMFORTSTUB_H
#define CSPHCARCOMFORTSTUB_H

#include "CHBStubClient.h"

struct CarComfortStubValueA {
    CarComfortStubValueA &operator=(const CarComfortStubValueA &other) __asm__("FUN_0914b04c");
    int m_0[8];
};

struct CarComfortStubValueB {
    bool operator==(const CarComfortStubValueB &other) const __asm__("FUN_0914b152");
    CarComfortStubValueB &operator=(const CarComfortStubValueB &other) __asm__("FUN_0914b110");
    int m_0[8];
};

struct CarComfortStubValueC {
    bool operator==(const CarComfortStubValueC &other) const __asm__("FUN_0914b2ac");
    CarComfortStubValueC &operator=(const CarComfortStubValueC &other) __asm__("FUN_0914b260");
    int m_0[10];
};

struct CarComfortStubValueD {
    bool operator==(const CarComfortStubValueD &other) const __asm__("FUN_0914b356");
    CarComfortStubValueD &operator=(const CarComfortStubValueD &other) __asm__("FUN_0914b31c");
    int m_0[6];
};

struct CarComfortStubValueE {
    bool operator==(const CarComfortStubValueE &other) const __asm__("FUN_0914b3fa");
    CarComfortStubValueE &operator=(const CarComfortStubValueE &other) __asm__("FUN_0914b3c0");
    int m_0[6];
};

struct CarComfortStubValueF {
    bool operator==(const CarComfortStubValueF &other) const __asm__("FUN_0914b49e");
    CarComfortStubValueF &operator=(const CarComfortStubValueF &other) __asm__("FUN_0914b464");
    int m_0[6];
};

struct CarComfortStubValueG {
    bool operator==(const CarComfortStubValueG &other) const __asm__("FUN_0914b5d0");
    CarComfortStubValueG &operator=(const CarComfortStubValueG &other) __asm__("FUN_0914b59a");
    int m_0[5];
};

struct CarComfortStubValueH {
    bool operator==(const CarComfortStubValueH &other) const __asm__("FUN_0914b53c");
    CarComfortStubValueH &operator=(const CarComfortStubValueH &other) __asm__("FUN_0914b506");
    int m_0[5];
};

struct CarComfortStubValueI {
    bool operator==(const CarComfortStubValueI &other) const __asm__("FUN_0914b69a");
    CarComfortStubValueI &operator=(const CarComfortStubValueI &other) __asm__("FUN_0914b640");
    int m_0[14];
};

struct CarComfortStubValueJ {
    bool operator==(const CarComfortStubValueJ &other) const __asm__("FUN_0914b796");
    CarComfortStubValueJ &operator=(const CarComfortStubValueJ &other) __asm__("FUN_0914b750");
    int m_0[4];
};

struct CarComfortStubValueK {
    bool operator==(const CarComfortStubValueK &other) const __asm__("FUN_0914b822");
    CarComfortStubValueK &operator=(const CarComfortStubValueK &other) __asm__("FUN_0914b7e4");
    int m_0[2];
};

struct CarComfortStubValueL {
    bool operator==(const CarComfortStubValueL &other) const __asm__("FUN_0914b89e");
    CarComfortStubValueL &operator=(const CarComfortStubValueL &other) __asm__("FUN_0914b864");
    int m_0[6];
};

struct CarComfortStubAttributes {
    CarComfortStubValueA m_seatMemoryCapabilities;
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
    CarComfortStubValueB m_seatMemory;
    CarComfortStubValueC m_rDKCapabilities;
    CarComfortStubValueD m_rDKCurrentPressures;
    CarComfortStubValueE m_rDKTargetPressures;
    CarComfortStubValueF m_rDKCurrentTemperatures;
    CarComfortStubValueG m_rDKTireStatus;
    CarComfortStubValueH m_rDKSensorStatus;
    int m_rDKStatus;
    CarComfortStubValueI m_doorLockingCapabilities;
    int m_doorLockingTheftWarning;
    int m_doorLockingMirrorProtection;
    int m_doorLockingHeckLock;
    int m_doorLockingAutoLock;
    CarComfortStubValueJ m_doorLockingFunctionality;
    int m_doorLockingHeckrollo;
    int m_doorLockingSunRoof;
    CarComfortStubValueK m_doorLockingComfort;
    CarComfortStubValueL m_wiperCapabilities;
    int m_wiperServicePosition;
    int m_wiperWinterPosition;
    int m_wiperTearsWiping;
    int m_wiperRearWiping;
    int m_wiperRainSensor;
    int m_wiperRainSensorConfig;
};

struct CarComfortStubMsg {
    char m_0[56];
    CarComfortStubAttributes m_56;
    CarComfortStubAttributes &attributes() { return m_56; }
};

class CSPHCarComfortStub {
public:
    void setWiperRainSensorConfig(const int &value) __asm__("FUN_0914d578");
    void setWiperRainSensor(int value) __asm__("FUN_0914d5b8");
    void setWiperRearWiping(int value) __asm__("FUN_0914d5f4");
    void setWiperTearsWiping(int value) __asm__("FUN_0914d630");
    void setWiperWinterPosition(int value) __asm__("FUN_0914d66c");
    void setWiperServicePosition(int value) __asm__("FUN_0914d6a8");
    void setWiperCapabilities(const CarComfortStubValueL &value) __asm__("FUN_0914d6e4");
    void setDoorLockingComfort(const CarComfortStubValueK &value) __asm__("FUN_0914d744");
    void setDoorLockingSunRoof(int value) __asm__("FUN_0914d7a4");
    void setDoorLockingHeckrollo(int value) __asm__("FUN_0914d7e0");
    void setDoorLockingFunctionality(const CarComfortStubValueJ &value) __asm__("FUN_0914d81c");
    void setDoorLockingAutoLock(int value) __asm__("FUN_0914d87c");
    void setDoorLockingHeckLock(int value) __asm__("FUN_0914d8b8");
    void setDoorLockingMirrorProtection(int value) __asm__("FUN_0914d8f4");
    void setDoorLockingTheftWarning(int value) __asm__("FUN_0914d930");
    void setDoorLockingCapabilities(const CarComfortStubValueI &value) __asm__("FUN_0914d96c");
    void setRDKStatus(int value) __asm__("FUN_0914d9cc");
    void setRDKSensorStatus(const CarComfortStubValueH &value) __asm__("FUN_0914da08");
    void setRDKTireStatus(const CarComfortStubValueG &value) __asm__("FUN_0914da68");
    void setRDKCurrentTemperatures(const CarComfortStubValueF &value) __asm__("FUN_0914dac8");
    void setRDKTargetPressures(const CarComfortStubValueE &value) __asm__("FUN_0914db28");
    void setRDKCurrentPressures(const CarComfortStubValueD &value) __asm__("FUN_0914db88");
    void setRDKCapabilities(const CarComfortStubValueC &value) __asm__("FUN_0914dbe8");
    void setSeatMemory(const CarComfortStubValueB &value) __asm__("FUN_0914dc48");
    void setSeatMemoryFPIAutomatic(int value) __asm__("FUN_0914dca8");
    void setSeatMemoryRadioKeyAutomatic(int value) __asm__("FUN_0914dce4");
    void setSeatMemoryRadioKeyPos(const int &value) __asm__("FUN_0914dd20");
    void setSeatMemoryRadioKeyMode(const int &value) __asm__("FUN_0914dd60");
    void setSeatMemoryEasyEntryRearRight(int value) __asm__("FUN_0914dda0");
    void setSeatMemoryEasyEntryRearLeft(int value) __asm__("FUN_0914dddc");
    void setSeatMemoryCoDriverDisplacement(int value) __asm__("FUN_0914de18");
    void setSeatMemoryRearRightStopButton(int value) __asm__("FUN_0914de54");
    void setSeatMemoryRearLeftStopButton(int value) __asm__("FUN_0914de90");
    void setSeatMemoryFrontRightStopButton(int value) __asm__("FUN_0914decc");
    void setSeatMemoryFrontLeftStopButton(int value) __asm__("FUN_0914df08");
    void setSeatMemorySpecialPosition(const int &value) __asm__("FUN_0914df44");
    void sendAttribute(unsigned id) __asm__("FUN_0914c9ac");

private:
    int findClient(unsigned id) __asm__("FUN_0806ee48");
    CarComfortStubMsg *createMessage(CHBStubClient &client) __asm__("FUN_0914c85c");
    void send(int client, CarComfortStubMsg *msg) __asm__("FUN_0806ed8c");
    const CarComfortStubValueA &seatMemoryCapabilities() const { return m_attributes.m_seatMemoryCapabilities; }
    const int &seatMemorySpecialPosition() const { return m_attributes.m_seatMemorySpecialPosition; }
    const int &seatMemoryFrontLeftStopButton() const { return m_attributes.m_seatMemoryFrontLeftStopButton; }
    const int &seatMemoryFrontRightStopButton() const { return m_attributes.m_seatMemoryFrontRightStopButton; }
    const int &seatMemoryRearLeftStopButton() const { return m_attributes.m_seatMemoryRearLeftStopButton; }
    const int &seatMemoryRearRightStopButton() const { return m_attributes.m_seatMemoryRearRightStopButton; }
    const int &seatMemoryCoDriverDisplacement() const { return m_attributes.m_seatMemoryCoDriverDisplacement; }
    const int &seatMemoryEasyEntryRearLeft() const { return m_attributes.m_seatMemoryEasyEntryRearLeft; }
    const int &seatMemoryEasyEntryRearRight() const { return m_attributes.m_seatMemoryEasyEntryRearRight; }
    const int &seatMemoryRadioKeyMode() const { return m_attributes.m_seatMemoryRadioKeyMode; }
    const int &seatMemoryRadioKeyPos() const { return m_attributes.m_seatMemoryRadioKeyPos; }
    const int &seatMemoryRadioKeyAutomatic() const { return m_attributes.m_seatMemoryRadioKeyAutomatic; }
    const int &seatMemoryFPIAutomatic() const { return m_attributes.m_seatMemoryFPIAutomatic; }
    const CarComfortStubValueB &seatMemory() const { return m_attributes.m_seatMemory; }
    const CarComfortStubValueC &rDKCapabilities() const { return m_attributes.m_rDKCapabilities; }
    const CarComfortStubValueD &rDKCurrentPressures() const { return m_attributes.m_rDKCurrentPressures; }
    const CarComfortStubValueE &rDKTargetPressures() const { return m_attributes.m_rDKTargetPressures; }
    const CarComfortStubValueF &rDKCurrentTemperatures() const { return m_attributes.m_rDKCurrentTemperatures; }
    const CarComfortStubValueG &rDKTireStatus() const { return m_attributes.m_rDKTireStatus; }
    const CarComfortStubValueH &rDKSensorStatus() const { return m_attributes.m_rDKSensorStatus; }
    const int &rDKStatus() const { return m_attributes.m_rDKStatus; }
    const CarComfortStubValueI &doorLockingCapabilities() const { return m_attributes.m_doorLockingCapabilities; }
    const int &doorLockingTheftWarning() const { return m_attributes.m_doorLockingTheftWarning; }
    const int &doorLockingMirrorProtection() const { return m_attributes.m_doorLockingMirrorProtection; }
    const int &doorLockingHeckLock() const { return m_attributes.m_doorLockingHeckLock; }
    const int &doorLockingAutoLock() const { return m_attributes.m_doorLockingAutoLock; }
    const CarComfortStubValueJ &doorLockingFunctionality() const { return m_attributes.m_doorLockingFunctionality; }
    const int &doorLockingHeckrollo() const { return m_attributes.m_doorLockingHeckrollo; }
    const int &doorLockingSunRoof() const { return m_attributes.m_doorLockingSunRoof; }
    const CarComfortStubValueK &doorLockingComfort() const { return m_attributes.m_doorLockingComfort; }
    const CarComfortStubValueL &wiperCapabilities() const { return m_attributes.m_wiperCapabilities; }
    const int &wiperServicePosition() const { return m_attributes.m_wiperServicePosition; }
    const int &wiperWinterPosition() const { return m_attributes.m_wiperWinterPosition; }
    const int &wiperTearsWiping() const { return m_attributes.m_wiperTearsWiping; }
    const int &wiperRearWiping() const { return m_attributes.m_wiperRearWiping; }
    const int &wiperRainSensor() const { return m_attributes.m_wiperRainSensor; }
    const int &wiperRainSensorConfig() const { return m_attributes.m_wiperRainSensorConfig; }

    char m_0[16];
    CHBStubClientList m_clients;
    char m_20[88];
    CarComfortStubAttributes m_attributes;
    int m_states[37];
};

#endif
