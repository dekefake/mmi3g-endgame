#ifndef CARPROXIES_H
#define CARPROXIES_H

#pragma interface
#include "../object/ACCapabilities.h"
#include "../object/CHBClient.h"
#include "../object/CHBSqlStringList.h"
#include "../object/CHBString.h"
#include "../object/CPersistenceData.h"
#include "../object/CPersistenceIntArray.h"
#include "../object/CSPHCarKombiAttribute1.h"
#include "../object/CSPHCarKombiAttribute11.h"
#include "../object/CSPHCarKombiAttribute2.h"
#include "../object/CSPHCarKombiAttribute6.h"
#include "../object/CSPHCarKombiAttribute7.h"
#include "../object/CSPHCarKombiAttribute8.h"
#include "../object/CSPHCarKombiAttribute9.h"
#include "../object/CSPHCarParkingSystemAttribute2.h"
#include "../object/CSPHCarParkingSystemAttribute3.h"
#include "../object/CSPHCarParkingSystemAttribute4.h"
#include "../object/ExtLightAvailable.h"
#include "../object/IntLightCapabilities.h"
#include "../object/SAirVolume.h"
#include "../object/SAuxCapabilities.h"
#include "../object/SAuxState.h"
#include "../object/SAuxTimerData.h"
#include "../object/SClimaMode.h"
#include "../object/SClimaState.h"
#include "../object/SClockDate.h"
#include "../object/SClockModus.h"
#include "../object/SClockTime.h"
#include "../object/SParkCapsBase.h"
#include "../object/SSeatHeatPopup.h"
#include "../object/SSeatHeatingZones.h"
#include "../object/SSettingsCapabilities.h"

class CSPHPersistenceProxy : public CHBClient {
public:
    CSPHPersistenceProxy();
    virtual ~CSPHPersistenceProxy();

    int m_100[17];
    CPersistenceData m_persistenceData;
    CHBString m_string1;
    CPersistenceIntArray m_persistenceIntArray1;
    CPersistenceIntArray m_persistenceIntArray2;
    CHBSqlStringList m_sqlStringList;
    CHBString m_string2;
};

class CSPHCarClimateProxy : public CHBClient {
public:
    CSPHCarClimateProxy();
    virtual ~CSPHCarClimateProxy();

    SClimaMode m_sClimaMode;
    ACCapabilities m_acCapabilities;
    SClimaState m_sClimaState1;
    SAirVolume m_sAirVolume1;
    SAirVolume m_sAirVolume2;
    SAirVolume m_sAirVolume3;
    SAirVolume m_sAirVolume4;
    int m_312[6];
    SSeatHeatingZones m_sSeatHeatingZones;
    SAuxCapabilities m_sAuxCapabilities;
    SAuxState m_sAuxState;
    SAuxTimerData m_sAuxTimerData1;
    SAuxTimerData m_sAuxTimerData2;
    SAuxTimerData m_sAuxTimerData3;
    SSeatHeatPopup m_sSeatHeatPopup;
    SClimaState m_sClimaState2;
    int m_568[48];
    SAuxTimerData m_sAuxTimerData4;
};

class CSPHCarKombiProxy : public CHBClient {
public:
    CSPHCarKombiProxy();
    virtual ~CSPHCarKombiProxy();

    CSPHCarKombiAttribute1 m_sphCarKombiAttribute1;
    CSPHCarKombiAttribute2 m_sphCarKombiAttribute2;
    SClockDate m_sClockDate;
    SClockTime m_sClockTime;
    SClockModus m_sClockModus;
    CSPHCarKombiAttribute6 m_sphCarKombiAttribute6;
    CSPHCarKombiAttribute7 m_sphCarKombiAttribute7;
    CSPHCarKombiAttribute8 m_sphCarKombiAttribute8;
    CSPHCarKombiAttribute9 m_sphCarKombiAttribute9;
    SSettingsCapabilities m_sSettingsCapabilities;
    CSPHCarKombiAttribute11 m_sphCarKombiAttribute11;
    CHBString m_string;
};

class CSPHCarLightProxy : public CHBClient {
public:
    CSPHCarLightProxy();
    virtual ~CSPHCarLightProxy();

    IntLightCapabilities m_intLightCapabilities;
    ExtLightAvailable m_extLightAvailable;
};

class CSPHCarParkingSystemProxy : public CHBClient {
public:
    CSPHCarParkingSystemProxy();
    virtual ~CSPHCarParkingSystemProxy();

    SParkCapsBase m_sParkCapsBase;
    CSPHCarParkingSystemAttribute2 m_sphCarParkingSystemAttribute2;
    CSPHCarParkingSystemAttribute3 m_sphCarParkingSystemAttribute3;
    CSPHCarParkingSystemAttribute4 m_sphCarParkingSystemAttribute4;
};

#endif
