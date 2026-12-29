#ifndef CSPHCARSUSPENSIONCONTROLSTUB_H
#define CSPHCARSUSPENSIONCONTROLSTUB_H

#include "CHBStubClient.h"

struct CarSuspensionControlStubValueA {
    CarSuspensionControlStubValueA &operator=(const CarSuspensionControlStubValueA &other) __asm__("FUN_0916680c");
    int m_0[12];
};

struct CarSuspensionControlStubValueB {
    bool operator==(const CarSuspensionControlStubValueB &other) const __asm__("FUN_09166974");
    CarSuspensionControlStubValueB &operator=(const CarSuspensionControlStubValueB &other) __asm__("FUN_09166916");
    int m_0[15];
};

struct CarSuspensionControlStubAttributes {
    CarSuspensionControlStubValueA m_charismaCapabilities;
    int m_charismaDriveConcept;
    int m_charismaSteering;
    int m_charismaSuspensionControl;
    int m_charismaQuattroSport;
    int m_charismaActiveProfile;
    int m_charismaAmbienceLight;
    int m_charismaActiveSeat;
    int m_charismaSteeringLight;
    int m_charismaSound;
    int m_charismaBeltPretensioner;
    int m_charismaACC;
    CarSuspensionControlStubValueB m_airSuspensionCapabilities;
    int m_airSuspensionActiveProfile;
    int m_airSuspensionActualNiveau;
    int m_airSuspensionTargetNiveau;
    int m_airSuspensionLiftVehicle;
    int m_airSuspensionSinkVehicle;
    int m_airSuspensionLoadingMode;
    int m_airSuspensionTrailerMode;
    int m_airSuspensionCarJackMode;
};

struct CarSuspensionControlStubMsg {
    char m_0[56];
    CarSuspensionControlStubAttributes m_56;
    CarSuspensionControlStubAttributes &attributes() { return m_56; }
};

class CSPHCarSuspensionControlStub {
public:
    void setAirSuspensionCarJackMode(int value) __asm__("FUN_09164368");
    void setAirSuspensionTrailerMode(int value) __asm__("FUN_091643a4");
    void setAirSuspensionLoadingMode(int value) __asm__("FUN_091643e0");
    void setAirSuspensionSinkVehicle(int value) __asm__("FUN_0916441c");
    void setAirSuspensionLiftVehicle(int value) __asm__("FUN_09164458");
    void setAirSuspensionTargetNiveau(const int &value) __asm__("FUN_09164494");
    void setAirSuspensionActualNiveau(const int &value) __asm__("FUN_091644d4");
    void setAirSuspensionActiveProfile(const int &value) __asm__("FUN_09164514");
    void setAirSuspensionCapabilities(const CarSuspensionControlStubValueB &value) __asm__("FUN_09164554");
    void setCharismaACC(const int &value) __asm__("FUN_091645b4");
    void setCharismaBeltPretensioner(const int &value) __asm__("FUN_091645f4");
    void setCharismaSound(const int &value) __asm__("FUN_09164634");
    void setCharismaSteeringLight(const int &value) __asm__("FUN_09164674");
    void setCharismaActiveSeat(const int &value) __asm__("FUN_091646b4");
    void setCharismaAmbienceLight(const int &value) __asm__("FUN_091646f4");
    void setCharismaActiveProfile(const int &value) __asm__("FUN_09164734");
    void setCharismaQuattroSport(const int &value) __asm__("FUN_09164774");
    void setCharismaSuspensionControl(const int &value) __asm__("FUN_091647b4");
    void setCharismaSteering(const int &value) __asm__("FUN_091647f4");
    void setCharismaDriveConcept(const int &value) __asm__("FUN_09164834");
    void sendAttribute(unsigned id) __asm__("FUN_09163cc4");

private:
    int findClient(unsigned id) __asm__("FUN_0806ee48");
    CarSuspensionControlStubMsg *createMessage(CHBStubClient &client) __asm__("FUN_09163c84");
    void send(int client, CarSuspensionControlStubMsg *msg) __asm__("FUN_0806ed8c");
    const CarSuspensionControlStubValueA &charismaCapabilities() const { return m_attributes.m_charismaCapabilities; }
    const int &charismaDriveConcept() const { return m_attributes.m_charismaDriveConcept; }
    const int &charismaSteering() const { return m_attributes.m_charismaSteering; }
    const int &charismaSuspensionControl() const { return m_attributes.m_charismaSuspensionControl; }
    const int &charismaQuattroSport() const { return m_attributes.m_charismaQuattroSport; }
    const int &charismaActiveProfile() const { return m_attributes.m_charismaActiveProfile; }
    const int &charismaAmbienceLight() const { return m_attributes.m_charismaAmbienceLight; }
    const int &charismaActiveSeat() const { return m_attributes.m_charismaActiveSeat; }
    const int &charismaSteeringLight() const { return m_attributes.m_charismaSteeringLight; }
    const int &charismaSound() const { return m_attributes.m_charismaSound; }
    const int &charismaBeltPretensioner() const { return m_attributes.m_charismaBeltPretensioner; }
    const int &charismaACC() const { return m_attributes.m_charismaACC; }
    const CarSuspensionControlStubValueB &airSuspensionCapabilities() const { return m_attributes.m_airSuspensionCapabilities; }
    const int &airSuspensionActiveProfile() const { return m_attributes.m_airSuspensionActiveProfile; }
    const int &airSuspensionActualNiveau() const { return m_attributes.m_airSuspensionActualNiveau; }
    const int &airSuspensionTargetNiveau() const { return m_attributes.m_airSuspensionTargetNiveau; }
    const int &airSuspensionLiftVehicle() const { return m_attributes.m_airSuspensionLiftVehicle; }
    const int &airSuspensionSinkVehicle() const { return m_attributes.m_airSuspensionSinkVehicle; }
    const int &airSuspensionLoadingMode() const { return m_attributes.m_airSuspensionLoadingMode; }
    const int &airSuspensionTrailerMode() const { return m_attributes.m_airSuspensionTrailerMode; }
    const int &airSuspensionCarJackMode() const { return m_attributes.m_airSuspensionCarJackMode; }

    char m_0[16];
    CHBStubClientList m_clients;
    char m_20[88];
    CarSuspensionControlStubAttributes m_attributes;
    int m_states[21];
};

#endif
