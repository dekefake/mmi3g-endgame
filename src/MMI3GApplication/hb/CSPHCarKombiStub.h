#ifndef CSPHCARKOMBISTUB_H
#define CSPHCARKOMBISTUB_H

#include "CHBStubClient.h"
#include "CHBString.h"

struct CarKombiStubValueA {
    CarKombiStubValueA &operator=(const CarKombiStubValueA &other) __asm__("FUN_0915485e");
    int m_0[5];
};

struct CarKombiStubValueB {
    bool operator==(const CarKombiStubValueB &other) const __asm__("FUN_09154928");
    CarKombiStubValueB &operator=(const CarKombiStubValueB &other) __asm__("FUN_091548f2");
    int m_0[5];
};

struct CarKombiStubValueC {
    bool operator==(const CarKombiStubValueC &other) const __asm__("FUN_09154a36");
    CarKombiStubValueC &operator=(const CarKombiStubValueC &other) __asm__("FUN_091549e8");
    int m_0;
};

struct CarKombiStubValueD {
    bool operator==(const CarKombiStubValueD &other) const __asm__("FUN_09154af6");
    CarKombiStubValueD &operator=(const CarKombiStubValueD &other) __asm__("FUN_09154a98");
    int m_0[2];
};

struct CarKombiStubValueE {
    bool operator==(const CarKombiStubValueE &other) const __asm__("FUN_09154bbe");
    CarKombiStubValueE &operator=(const CarKombiStubValueE &other) __asm__("FUN_09154b6c");
    int m_0[7];
};

struct CarKombiStubValueF {
    bool operator==(const CarKombiStubValueF &other) const __asm__("FUN_09154cbe");
    CarKombiStubValueF &operator=(const CarKombiStubValueF &other) __asm__("FUN_09154c46");
    int m_0[16];
};

struct CarKombiStubValueG {
    bool operator==(const CarKombiStubValueG &other) const __asm__("FUN_09154e62");
    CarKombiStubValueG &operator=(const CarKombiStubValueG &other) __asm__("FUN_09154e16");
    int m_0[3];
};

struct CarKombiStubValueH {
    bool operator==(const CarKombiStubValueH &other) const __asm__("FUN_09154ee4");
    CarKombiStubValueH &operator=(const CarKombiStubValueH &other) __asm__("FUN_09154eb2");
    int m_0[4];
};

struct CarKombiStubValueI {
    bool operator==(const CarKombiStubValueI &other) const __asm__("FUN_09154f74");
    CarKombiStubValueI &operator=(const CarKombiStubValueI &other) __asm__("FUN_09154f3a");
    int m_0[6];
};

struct CarKombiStubValueJ {
    bool operator==(const CarKombiStubValueJ &other) const __asm__("FUN_09155052");
    CarKombiStubValueJ &operator=(const CarKombiStubValueJ &other) __asm__("FUN_09154fea");
    int m_0[12];
};

struct CarKombiStubValueK {
    bool operator==(const CarKombiStubValueK &other) const __asm__("FUN_0915516e");
    CarKombiStubValueK &operator=(const CarKombiStubValueK &other) __asm__("FUN_0915510c");
    int m_0[16];
};

struct CarKombiStubAttributes {
    CarKombiStubValueA m_sIAServiceData;
    CarKombiStubValueB m_sIAOilInspection;
    CarKombiStubValueC m_clockDate;
    CarKombiStubValueD m_clockTime;
    CarKombiStubValueE m_clockSource;
    CarKombiStubValueF m_bCDisplay;
    CarKombiStubValueG m_bCWarningVelocity;
    int m_shiftUpIndicationStatus;
    int m_language;
    int m_temperatureUnit;
    int m_distanceUnit;
    int m_distanceSpeedUnit;
    int m_pressureUnit;
    int m_volumeUnit;
    int m_consumptionUnit;
    int m_clockFormat;
    int m_dateFormat;
    CarKombiStubValueH m_bCCapabilities;
    CarKombiStubValueI m_sIACapabilities;
    CarKombiStubValueJ m_settingsCapabilites;
    CarKombiStubValueK m_bCDisplayMenueCapabilities;
    CHBString m_bCLangauge;
    int m_clockDateByUserIsChanged;
};

struct CarKombiStubMsg {
    char m_0[56];
    CarKombiStubAttributes m_56;
    CarKombiStubAttributes &attributes() { return m_56; }
};

class CSPHCarKombiStub {
public:
    void setClockDateByUserIsChanged(int value) __asm__("FUN_091569e8");
    void setBCDisplayMenueCapabilities(const CarKombiStubValueK &value) __asm__("FUN_09156a84");
    void setSettingsCapabilites(const CarKombiStubValueJ &value) __asm__("FUN_09156ae4");
    void setSIACapabilities(const CarKombiStubValueI &value) __asm__("FUN_09156b44");
    void setBCCapabilities(const CarKombiStubValueH &value) __asm__("FUN_09156ba4");
    void setDateFormat(const int &value) __asm__("FUN_09156c04");
    void setClockFormat(const int &value) __asm__("FUN_09156c44");
    void setConsumptionUnit(const int &value) __asm__("FUN_09156c84");
    void setVolumeUnit(const int &value) __asm__("FUN_09156cc4");
    void setPressureUnit(const int &value) __asm__("FUN_09156d04");
    void setDistanceSpeedUnit(const int &value) __asm__("FUN_09156d44");
    void setDistanceUnit(const int &value) __asm__("FUN_09156d84");
    void setTemperatureUnit(const int &value) __asm__("FUN_09156dc4");
    void setLanguage(const int &value) __asm__("FUN_09156e04");
    void setShiftUpIndicationStatus(int value) __asm__("FUN_09156e44");
    void setBCWarningVelocity(const CarKombiStubValueG &value) __asm__("FUN_09156e80");
    void setBCDisplay(const CarKombiStubValueF &value) __asm__("FUN_09156ee0");
    void setClockSource(const CarKombiStubValueE &value) __asm__("FUN_09156f40");
    void setClockTime(const CarKombiStubValueD &value) __asm__("FUN_09156fa0");
    void setClockDate(const CarKombiStubValueC &value) __asm__("FUN_09157000");
    void setSIAOilInspection(const CarKombiStubValueB &value) __asm__("FUN_09157060");
    void setBCLangauge(const CHBString &value) __asm__("FUN_09156a24");
    void sendAttribute(unsigned id) __asm__("FUN_0915625c");

private:
    int findClient(unsigned id) __asm__("FUN_0806ee48");
    CarKombiStubMsg *createMessage(CHBStubClient &client) __asm__("FUN_0915621c");
    void send(int client, CarKombiStubMsg *msg) __asm__("FUN_0806ed8c");
    const CarKombiStubValueA &sIAServiceData() const { return m_attributes.m_sIAServiceData; }
    const CarKombiStubValueB &sIAOilInspection() const { return m_attributes.m_sIAOilInspection; }
    const CarKombiStubValueC &clockDate() const { return m_attributes.m_clockDate; }
    const CarKombiStubValueD &clockTime() const { return m_attributes.m_clockTime; }
    const CarKombiStubValueE &clockSource() const { return m_attributes.m_clockSource; }
    const CarKombiStubValueF &bCDisplay() const { return m_attributes.m_bCDisplay; }
    const CarKombiStubValueG &bCWarningVelocity() const { return m_attributes.m_bCWarningVelocity; }
    const int &shiftUpIndicationStatus() const { return m_attributes.m_shiftUpIndicationStatus; }
    const int &language() const { return m_attributes.m_language; }
    const int &temperatureUnit() const { return m_attributes.m_temperatureUnit; }
    const int &distanceUnit() const { return m_attributes.m_distanceUnit; }
    const int &distanceSpeedUnit() const { return m_attributes.m_distanceSpeedUnit; }
    const int &pressureUnit() const { return m_attributes.m_pressureUnit; }
    const int &volumeUnit() const { return m_attributes.m_volumeUnit; }
    const int &consumptionUnit() const { return m_attributes.m_consumptionUnit; }
    const int &clockFormat() const { return m_attributes.m_clockFormat; }
    const int &dateFormat() const { return m_attributes.m_dateFormat; }
    const CarKombiStubValueH &bCCapabilities() const { return m_attributes.m_bCCapabilities; }
    const CarKombiStubValueI &sIACapabilities() const { return m_attributes.m_sIACapabilities; }
    const CarKombiStubValueJ &settingsCapabilites() const { return m_attributes.m_settingsCapabilites; }
    const CarKombiStubValueK &bCDisplayMenueCapabilities() const { return m_attributes.m_bCDisplayMenueCapabilities; }
    const CHBString &bCLangauge() const { return m_attributes.m_bCLangauge; }
    const int &clockDateByUserIsChanged() const { return m_attributes.m_clockDateByUserIsChanged; }

    char m_0[16];
    CHBStubClientList m_clients;
    char m_20[88];
    CarKombiStubAttributes m_attributes;
    int m_states[23];
};

#endif
