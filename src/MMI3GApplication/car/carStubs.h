#ifndef CARSTUBS_H
#define CARSTUBS_H

#pragma interface
#include "../object/ACCapabilities.h"
#include "../object/CHBString.h"
#include "../object/CHBStubBase.h"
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
#include "../object/DoorLockingCapabilities.h"
#include "../object/DoorLockingComfort.h"
#include "../object/DoorLockingFunctionality.h"
#include "../object/ExtLightAvailable.h"
#include "../object/IntLightCapabilities.h"
#include "../object/RDKCapabilities.h"
#include "../object/RDKCurrentPressures.h"
#include "../object/RDKCurrentTemperatures.h"
#include "../object/RDKSensorStatus.h"
#include "../object/RDKTargetPressures.h"
#include "../object/RDKTireStatus.h"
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
#include "../object/SeatMemory.h"
#include "../object/SeatmemoryCapabilities.h"
#include "../object/WiperCapabilities.h"

class CSPHCarClimateStub : public CHBStubBase {
public:
    CSPHCarClimateStub();
    virtual ~CSPHCarClimateStub();

    SClimaMode m_sClimaMode;
    ACCapabilities m_acCapabilities;
    SClimaState m_sClimaState1;
    SAirVolume m_sAirVolume1;
    SAirVolume m_sAirVolume2;
    SAirVolume m_sAirVolume3;
    SAirVolume m_sAirVolume4;
    int m_320[6];
    SSeatHeatingZones m_sSeatHeatingZones;
    SAuxCapabilities m_sAuxCapabilities;
    SAuxState m_sAuxState;
    SAuxTimerData m_sAuxTimerData1;
    SAuxTimerData m_sAuxTimerData2;
    SAuxTimerData m_sAuxTimerData3;
    SSeatHeatPopup m_sSeatHeatPopup;
    SClimaState m_sClimaState2;
};

class CSPHCarComfortStub : public CHBStubBase {
public:
    CSPHCarComfortStub();
    virtual ~CSPHCarComfortStub();

    SeatmemoryCapabilities m_seatmemoryCapabilities;
    SeatMemory m_seatMemory;
    RDKCapabilities m_rdkCapabilities;
    RDKCurrentPressures m_rdkCurrentPressures;
    RDKTargetPressures m_rdkTargetPressures;
    RDKCurrentTemperatures m_rdkCurrentTemperatures;
    RDKTireStatus m_rdkTireStatus;
    RDKSensorStatus m_rdkSensorStatus;
    DoorLockingCapabilities m_doorLockingCapabilities;
    DoorLockingFunctionality m_doorLockingFunctionality;
    DoorLockingComfort m_doorLockingComfort;
    WiperCapabilities m_wiperCapabilities;
};

class CSPHCarKombiStub : public CHBStubBase {
public:
    CSPHCarKombiStub();
    virtual ~CSPHCarKombiStub();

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

class CSPHCarLightStub : public CHBStubBase {
public:
    CSPHCarLightStub();
    virtual ~CSPHCarLightStub();

    IntLightCapabilities m_intLightCapabilities;
    ExtLightAvailable m_extLightAvailable;
};

class CSPHCarParkingSystemStub : public CHBStubBase {
public:
    CSPHCarParkingSystemStub();
    virtual ~CSPHCarParkingSystemStub();

    SParkCapsBase m_sParkCapsBase;
    CSPHCarParkingSystemAttribute2 m_sphCarParkingSystemAttribute2;
    CSPHCarParkingSystemAttribute3 m_sphCarParkingSystemAttribute3;
    CSPHCarParkingSystemAttribute4 m_sphCarParkingSystemAttribute4;
};

#endif
