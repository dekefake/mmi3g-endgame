#ifndef CSPHCARCLIMATESTUB_H
#define CSPHCARCLIMATESTUB_H

#include "CHBStubClient.h"

struct CarClimateStubValueA {
    bool operator==(const CarClimateStubValueA &other) const __asm__("FUN_09144494");
    CarClimateStubValueA &operator=(const CarClimateStubValueA &other) __asm__("FUN_09144454");
    int m_0[4];
};

struct CarClimateStubValueB {
    bool operator==(const CarClimateStubValueB &other) const __asm__("FUN_09144540");
    CarClimateStubValueB &operator=(const CarClimateStubValueB &other) __asm__("FUN_09144512");
    int m_0[3];
};

struct CarClimateStubValueC {
    CarClimateStubValueC &operator=(const CarClimateStubValueC &other) __asm__("FUN_09144260");
    int m_0[26];
};

struct CarClimateStubValueD {
    bool operator==(const CarClimateStubValueD &other) const __asm__("FUN_09144742");
    CarClimateStubValueD &operator=(const CarClimateStubValueD &other) __asm__("FUN_091446fa");
    int m_0[4];
};

struct CarClimateStubValueE {
    bool operator==(const CarClimateStubValueE &other) const __asm__("FUN_091445e2");
    CarClimateStubValueE &operator=(const CarClimateStubValueE &other) __asm__("FUN_0914458e");
    int m_0[7];
};

struct CarClimateStubValueF {
    CarClimateStubValueF &operator=(const CarClimateStubValueF &other) __asm__("FUN_091443ce");
    int m_0[3];
};

struct CarClimateStubValueG {
    bool operator==(const CarClimateStubValueG &other) const __asm__("FUN_091447c8");
    CarClimateStubValueG &operator=(const CarClimateStubValueG &other) __asm__("FUN_09144796");
    int m_0[4];
};

struct CarClimateStubValueH {
    bool operator==(const CarClimateStubValueH &other) const __asm__("FUN_0914469e");
    CarClimateStubValueH &operator=(const CarClimateStubValueH &other) __asm__("FUN_09144654");
    int m_0[5];
};

struct CarClimateStubValueI {
    bool operator==(const CarClimateStubValueI &other) const __asm__("FUN_0914484c");
    CarClimateStubValueI &operator=(const CarClimateStubValueI &other) __asm__("FUN_0914481a");
    int m_0[4];
};

struct CarClimateStubAttributes {
    CarClimateStubValueF m_aCConfiguration;
    CarClimateStubValueC m_aCCapabilities;
    int m_aCTempFrontLeft;
    int m_aCTempFrontRight;
    int m_aCTempRearLeft;
    int m_aCTempRearRight;
    CarClimateStubValueA m_aCTempMetrics;
    int m_aCAirDistributionFrontLeft;
    int m_aCAirDistributionFrontRight;
    int m_aCAirDistributionRearLeft;
    int m_aCAirDistributionRearRight;
    CarClimateStubValueB m_aCAirVolumeFrontLeft;
    CarClimateStubValueB m_aCAirVolumeFrontRight;
    CarClimateStubValueB m_aCAirVolumeRearLeft;
    CarClimateStubValueB m_aCAirVolumeRearRight;
    int m_aCEcon;
    int m_aCAircirculation;
    int m_aCMiddleExhaustion;
    int m_aCIndirectAirVentilation;
    int m_aCSolar;
    int m_aCSyncMode;
    CarClimateStubValueG m_aCSetupInfo;
    CarClimateStubValueE m_aUXHeaterCapabilities;
    int m_aUXAuxHeater;
    int m_aUXVentilation;
    int m_aUXEnginePreHeater;
    int m_aUXHeater;
    int m_aUXQuickheater;
    int m_aUXOperationTime;
    int m_aUXTimerStatus;
    CarClimateStubValueD m_sEATCapabilities;
    int m_sEATHeaterFrontLeft;
    int m_sEATHeaterFrontRight;
    int m_sEATHeaterRearLeft;
    int m_sEATHeaterRearRight;
    int m_sEATVentilationFrontLeft;
    int m_sEATVentilationFrontRight;
    int m_sEATVentilationRearLeft;
    int m_sEATVentilationRearRight;
    CarClimateStubValueH m_aUXTimer1;
    CarClimateStubValueH m_aUXTimer2;
    CarClimateStubValueH m_aUXTimer3;
    CarClimateStubValueI m_aCRequestPopupMode;
    int m_aCStgONOffState;
    CarClimateStubValueA m_aCTempMetricsRear;
};

struct CarClimateStubMsg {
    char m_0[56];
    CarClimateStubAttributes m_56;
    CarClimateStubAttributes &attributes() { return m_56; }
};

class CSPHCarClimateStub {
public:
    void setACTempMetricsRear(const CarClimateStubValueA &value) __asm__("FUN_09146860");
    void setACStgONOffState(int value) __asm__("FUN_091468c0");
    void setACRequestPopupMode(const CarClimateStubValueI &value) __asm__("FUN_091468fc");
    void setAUXTimer3(const CarClimateStubValueH &value) __asm__("FUN_0914695c");
    void setAUXTimer2(const CarClimateStubValueH &value) __asm__("FUN_091469bc");
    void setAUXTimer1(const CarClimateStubValueH &value) __asm__("FUN_09146a1c");
    void setSEATVentilationRearRight(int value) __asm__("FUN_09146a7c");
    void setSEATVentilationRearLeft(int value) __asm__("FUN_09146ab8");
    void setSEATVentilationFrontRight(int value) __asm__("FUN_09146af4");
    void setSEATVentilationFrontLeft(int value) __asm__("FUN_09146b30");
    void setSEATHeaterRearRight(int value) __asm__("FUN_09146b6c");
    void setSEATHeaterRearLeft(int value) __asm__("FUN_09146ba8");
    void setSEATHeaterFrontRight(int value) __asm__("FUN_09146be4");
    void setSEATHeaterFrontLeft(int value) __asm__("FUN_09146c20");
    void setSEATCapabilities(const CarClimateStubValueD &value) __asm__("FUN_09146c5c");
    void setAUXTimerStatus(const int &value) __asm__("FUN_09146cbc");
    void setAUXOperationTime(int value) __asm__("FUN_09146cfc");
    void setAUXQuickheater(const int &value) __asm__("FUN_09146d38");
    void setAUXHeater(const int &value) __asm__("FUN_09146d78");
    void setAUXEnginePreHeater(int value) __asm__("FUN_09146db8");
    void setAUXVentilation(int value) __asm__("FUN_09146df4");
    void setAUXAuxHeater(int value) __asm__("FUN_09146e30");
    void setAUXHeaterCapabilities(const CarClimateStubValueE &value) __asm__("FUN_09146e6c");
    void setACSetupInfo(const CarClimateStubValueG &value) __asm__("FUN_09146ecc");
    void setACSyncMode(const int &value) __asm__("FUN_09146f2c");
    void setACSolar(int value) __asm__("FUN_09146f6c");
    void setACIndirectAirVentilation(int value) __asm__("FUN_09146fa8");
    void setACMiddleExhaustion(int value) __asm__("FUN_09146fe4");
    void setACAircirculation(int value) __asm__("FUN_09147020");
    void setACEcon(int value) __asm__("FUN_0914705c");
    void setACAirVolumeRearRight(const CarClimateStubValueB &value) __asm__("FUN_09147098");
    void setACAirVolumeRearLeft(const CarClimateStubValueB &value) __asm__("FUN_091470f8");
    void setACAirVolumeFrontRight(const CarClimateStubValueB &value) __asm__("FUN_09147158");
    void setACAirVolumeFrontLeft(const CarClimateStubValueB &value) __asm__("FUN_091471b8");
    void setACAirDistributionRearRight(const int &value) __asm__("FUN_09147218");
    void setACAirDistributionRearLeft(const int &value) __asm__("FUN_09147258");
    void setACAirDistributionFrontRight(const int &value) __asm__("FUN_09147298");
    void setACAirDistributionFrontLeft(const int &value) __asm__("FUN_091472d8");
    void setACTempMetrics(const CarClimateStubValueA &value) __asm__("FUN_09147318");
    void setACTempRearRight(int value) __asm__("FUN_09147378");
    void setACTempRearLeft(int value) __asm__("FUN_091473b4");
    void setACTempFrontRight(int value) __asm__("FUN_091473f0");
    void setACTempFrontLeft(int value) __asm__("FUN_0914742c");
    void sendAttribute(unsigned id) __asm__("FUN_09145a24");

private:
    int findClient(unsigned id) __asm__("FUN_0806ee48");
    CarClimateStubMsg *createMessage(CHBStubClient &client) __asm__("FUN_091457b8");
    void send(int client, CarClimateStubMsg *msg) __asm__("FUN_0806ed8c");
    const CarClimateStubValueF &aCConfiguration() const { return m_attributes.m_aCConfiguration; }
    const CarClimateStubValueC &aCCapabilities() const { return m_attributes.m_aCCapabilities; }
    const int &aCTempFrontLeft() const { return m_attributes.m_aCTempFrontLeft; }
    const int &aCTempFrontRight() const { return m_attributes.m_aCTempFrontRight; }
    const int &aCTempRearLeft() const { return m_attributes.m_aCTempRearLeft; }
    const int &aCTempRearRight() const { return m_attributes.m_aCTempRearRight; }
    const CarClimateStubValueA &aCTempMetrics() const { return m_attributes.m_aCTempMetrics; }
    const int &aCAirDistributionFrontLeft() const { return m_attributes.m_aCAirDistributionFrontLeft; }
    const int &aCAirDistributionFrontRight() const { return m_attributes.m_aCAirDistributionFrontRight; }
    const int &aCAirDistributionRearLeft() const { return m_attributes.m_aCAirDistributionRearLeft; }
    const int &aCAirDistributionRearRight() const { return m_attributes.m_aCAirDistributionRearRight; }
    const CarClimateStubValueB &aCAirVolumeFrontLeft() const { return m_attributes.m_aCAirVolumeFrontLeft; }
    const CarClimateStubValueB &aCAirVolumeFrontRight() const { return m_attributes.m_aCAirVolumeFrontRight; }
    const CarClimateStubValueB &aCAirVolumeRearLeft() const { return m_attributes.m_aCAirVolumeRearLeft; }
    const CarClimateStubValueB &aCAirVolumeRearRight() const { return m_attributes.m_aCAirVolumeRearRight; }
    const int &aCEcon() const { return m_attributes.m_aCEcon; }
    const int &aCAircirculation() const { return m_attributes.m_aCAircirculation; }
    const int &aCMiddleExhaustion() const { return m_attributes.m_aCMiddleExhaustion; }
    const int &aCIndirectAirVentilation() const { return m_attributes.m_aCIndirectAirVentilation; }
    const int &aCSolar() const { return m_attributes.m_aCSolar; }
    const int &aCSyncMode() const { return m_attributes.m_aCSyncMode; }
    const CarClimateStubValueG &aCSetupInfo() const { return m_attributes.m_aCSetupInfo; }
    const CarClimateStubValueE &aUXHeaterCapabilities() const { return m_attributes.m_aUXHeaterCapabilities; }
    const int &aUXAuxHeater() const { return m_attributes.m_aUXAuxHeater; }
    const int &aUXVentilation() const { return m_attributes.m_aUXVentilation; }
    const int &aUXEnginePreHeater() const { return m_attributes.m_aUXEnginePreHeater; }
    const int &aUXHeater() const { return m_attributes.m_aUXHeater; }
    const int &aUXQuickheater() const { return m_attributes.m_aUXQuickheater; }
    const int &aUXOperationTime() const { return m_attributes.m_aUXOperationTime; }
    const int &aUXTimerStatus() const { return m_attributes.m_aUXTimerStatus; }
    const CarClimateStubValueD &sEATCapabilities() const { return m_attributes.m_sEATCapabilities; }
    const int &sEATHeaterFrontLeft() const { return m_attributes.m_sEATHeaterFrontLeft; }
    const int &sEATHeaterFrontRight() const { return m_attributes.m_sEATHeaterFrontRight; }
    const int &sEATHeaterRearLeft() const { return m_attributes.m_sEATHeaterRearLeft; }
    const int &sEATHeaterRearRight() const { return m_attributes.m_sEATHeaterRearRight; }
    const int &sEATVentilationFrontLeft() const { return m_attributes.m_sEATVentilationFrontLeft; }
    const int &sEATVentilationFrontRight() const { return m_attributes.m_sEATVentilationFrontRight; }
    const int &sEATVentilationRearLeft() const { return m_attributes.m_sEATVentilationRearLeft; }
    const int &sEATVentilationRearRight() const { return m_attributes.m_sEATVentilationRearRight; }
    const CarClimateStubValueH &aUXTimer1() const { return m_attributes.m_aUXTimer1; }
    const CarClimateStubValueH &aUXTimer2() const { return m_attributes.m_aUXTimer2; }
    const CarClimateStubValueH &aUXTimer3() const { return m_attributes.m_aUXTimer3; }
    const CarClimateStubValueI &aCRequestPopupMode() const { return m_attributes.m_aCRequestPopupMode; }
    const int &aCStgONOffState() const { return m_attributes.m_aCStgONOffState; }
    const CarClimateStubValueA &aCTempMetricsRear() const { return m_attributes.m_aCTempMetricsRear; }

    char m_0[16];
    CHBStubClientList m_clients;
    char m_20[88];
    CarClimateStubAttributes m_attributes;
    int m_states[45];
};

#endif
