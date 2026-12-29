#ifndef CSPHCARSERVICESTUB_H
#define CSPHCARSERVICESTUB_H

#include "CHBStubClient.h"

struct CHBReportData {
    CHBReportData &operator=(const CHBReportData &other) __asm__("FUN_08086194");
    int m_0[4];
};

struct CarServiceStubValueA {
    bool operator==(const CarServiceStubValueA &other) const __asm__("FUN_0915fc2c");
    CarServiceStubValueA &operator=(const CarServiceStubValueA &other) __asm__("FUN_0915fbc8");
    int m_0[14];
};

struct CarServiceStubValueB {
    bool operator==(const CarServiceStubValueB &other) const __asm__("FUN_0915fd3a");
    CarServiceStubValueB &operator=(const CarServiceStubValueB &other) __asm__("FUN_0915fcf4");
    int m_0[4];
};

struct CarServiceStubValueC {
    bool operator==(const CarServiceStubValueC &other) const __asm__("FUN_0915fdb8");
    CarServiceStubValueC &operator=(const CarServiceStubValueC &other) __asm__("FUN_0915fd8a");
    int m_0;
};

struct CarServiceStubValueD {
    bool operator==(const CarServiceStubValueD &other) const __asm__("FUN_0915fe36");
    CarServiceStubValueD &operator=(const CarServiceStubValueD &other) __asm__("FUN_0915fe00");
    int m_0[5];
};

struct CarServiceStubAttributes {
    int m_switchOffState;
    unsigned char m_batteryChargeState;
    CHBReportData m_vIN;
    CarServiceStubValueA m_oilLevelLarge;
    int m_oilLevelSmall;
    int m_oilLevelSource;
    CarServiceStubValueB m_clampSignal;
    CarServiceStubValueC m_brightness;
    int m_fuelWarning;
    int m_motorDataStopFlag;
    unsigned short m_velocity;
    unsigned short m_revolution;
    int m_audioParkingSystemActive;
    CarServiceStubValueD m_serviceCapabilities;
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
};

struct CarServiceStubMsg {
    char m_0[56];
    CarServiceStubAttributes m_56;
    CarServiceStubAttributes &attributes() { return m_56; }
};

class CSPHCarServiceStub {
public:
    void setBrowseWebVelocityThreshold(int value) __asm__("FUN_0916141c");
    void setBrowserTravelAgentVelocityThreshold(int value) __asm__("FUN_09161458");
    void setBrowserBordBookShowVelocityThreshold(int value) __asm__("FUN_09161494");
    void setBrowserSlidesShowVelocityThreshold(int value) __asm__("FUN_091614d0");
    void setHDDVelocityThreshold(int value) __asm__("FUN_0916150c");
    void setMovingIsActive(int value) __asm__("FUN_09161548");
    void setDisplayTurnMechDiagState(int value) __asm__("FUN_09161568");
    void setExternLightActive(int value) __asm__("FUN_091615a4");
    void setCarVelocityThreshold(int value) __asm__("FUN_091615e0");
    void setTVVelocityThreshold(int value) __asm__("FUN_0916161c");
    void setDisplayTurnMechStatus(const int &value) __asm__("FUN_09161658");
    void setServiceCapabilities(const CarServiceStubValueD &value) __asm__("FUN_09161698");
    void setAudioParkingSystemActive(int value) __asm__("FUN_091616f8");
    void setRevolution(unsigned short value) __asm__("FUN_09161734");
    void setVelocity(unsigned short value) __asm__("FUN_09161770");
    void setMotorDataStopFlag(int value) __asm__("FUN_091617ac");
    void setFuelWarning(int value) __asm__("FUN_091617e8");
    void setBrightness(const CarServiceStubValueC &value) __asm__("FUN_09161824");
    void setClampSignal(const CarServiceStubValueB &value) __asm__("FUN_09161884");
    void setOilLevelSource(int value) __asm__("FUN_091618e4");
    void setOilLevelSmall(const int &value) __asm__("FUN_09161920");
    void setOilLevelLarge(const CarServiceStubValueA &value) __asm__("FUN_09161960");
    void setBatteryChargeState(unsigned char value) __asm__("FUN_09161a1c");
    void setSwitchOffState(const int &value) __asm__("FUN_09161a5c");
    void sendAttribute(unsigned id) __asm__("FUN_09160c30");

private:
    int findClient(unsigned id) __asm__("FUN_0806ee48");
    CarServiceStubMsg *createMessage(CHBStubClient &client) __asm__("FUN_091609b8");
    void send(int client, CarServiceStubMsg *msg) __asm__("FUN_0806ed8c");
    const int &switchOffState() const { return m_attributes.m_switchOffState; }
    const unsigned char &batteryChargeState() const { return m_attributes.m_batteryChargeState; }
    const CHBReportData &vIN() const { return m_attributes.m_vIN; }
    const CarServiceStubValueA &oilLevelLarge() const { return m_attributes.m_oilLevelLarge; }
    const int &oilLevelSmall() const { return m_attributes.m_oilLevelSmall; }
    const int &oilLevelSource() const { return m_attributes.m_oilLevelSource; }
    const CarServiceStubValueB &clampSignal() const { return m_attributes.m_clampSignal; }
    const CarServiceStubValueC &brightness() const { return m_attributes.m_brightness; }
    const int &fuelWarning() const { return m_attributes.m_fuelWarning; }
    const int &motorDataStopFlag() const { return m_attributes.m_motorDataStopFlag; }
    const unsigned short &velocity() const { return m_attributes.m_velocity; }
    const unsigned short &revolution() const { return m_attributes.m_revolution; }
    const int &audioParkingSystemActive() const { return m_attributes.m_audioParkingSystemActive; }
    const CarServiceStubValueD &serviceCapabilities() const { return m_attributes.m_serviceCapabilities; }
    const int &displayTurnMechStatus() const { return m_attributes.m_displayTurnMechStatus; }
    const int &tVVelocityThreshold() const { return m_attributes.m_tVVelocityThreshold; }
    const int &carVelocityThreshold() const { return m_attributes.m_carVelocityThreshold; }
    const int &externLightActive() const { return m_attributes.m_externLightActive; }
    const int &displayTurnMechDiagState() const { return m_attributes.m_displayTurnMechDiagState; }
    const int &movingIsActive() const { return m_attributes.m_movingIsActive; }
    const int &hDDVelocityThreshold() const { return m_attributes.m_hDDVelocityThreshold; }
    const int &browserSlidesShowVelocityThreshold() const { return m_attributes.m_browserSlidesShowVelocityThreshold; }
    const int &browserBordBookShowVelocityThreshold() const { return m_attributes.m_browserBordBookShowVelocityThreshold; }
    const int &browserTravelAgentVelocityThreshold() const { return m_attributes.m_browserTravelAgentVelocityThreshold; }
    const int &browseWebVelocityThreshold() const { return m_attributes.m_browseWebVelocityThreshold; }

    char m_0[16];
    CHBStubClientList m_clients;
    char m_20[88];
    CarServiceStubAttributes m_attributes;
    int m_states[25];
};

#endif
