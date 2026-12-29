#ifndef CSPHSDARSTUNERSTUB_H
#define CSPHSDARSTUNERSTUB_H

#include "CHBStubClient.h"
#include "CHBString.h"

struct SDARSTunerStubValueA {
    SDARSTunerStubValueA &operator=(const SDARSTunerStubValueA &other) __asm__("FUN_0907a6d8");
    int m_0[5];
};

struct SDARSTunerStubValueB {
    SDARSTunerStubValueB &operator=(const SDARSTunerStubValueB &other) __asm__("FUN_0871bf3c");
    int m_0[8];
};

struct SDARSTunerStubValueC {
    SDARSTunerStubValueC &operator=(const SDARSTunerStubValueC &other) __asm__("FUN_0871c0b8");
    int m_0[6];
};

struct SDARSTunerStubValueD {
    SDARSTunerStubValueD &operator=(const SDARSTunerStubValueD &other) __asm__("FUN_0907aaa4");
    int m_0[8];
};

struct SDARSTunerStubRecord20 {
    int m_0[5];
};

struct SDARSTunerStubRecord12 {
    int m_0[3];
};

struct SDARSTunerStubRecord28 {
    bool operator==(const SDARSTunerStubRecord28 &other) const __asm__("FUN_0907ac68");
    int m_0[7];
};

struct SDARSTunerStubRecord32 {
    bool operator==(const SDARSTunerStubRecord32 &other) const __asm__("FUN_0907ace0");
    int m_0[8];
};

struct SDARSTunerStubAttributes {
    int m_serviceProvider;
    CHBString m_electronicSerialCode;
    CHBString m_electronicSerialCodeDataModule;
    SDARSTunerStubRecord20 m_serviceStatus;
    SDARSTunerStubRecord28 m_serviceStatus2;
    SDARSTunerStubRecord32 m_serviceStatus3;
    SDARSTunerStubRecord12 m_signalQuality;
    SDARSTunerStubValueA m_selectedStation;
    SDARSTunerStubValueB m_stationList;
    SDARSTunerStubValueC m_categoryList;
    SDARSTunerStubValueD m_radioText;
    int m_detectedDevice;
};

struct SDARSTunerStubMsg {
    char m_0[56];
    SDARSTunerStubAttributes m_56;
    SDARSTunerStubAttributes &attributes() { return m_56; }
};

class CSPHSDARSTunerStub {
public:
    void setDetectedDevice(const int &value) __asm__("FUN_091a22f4");
    void setServiceStatus3(const SDARSTunerStubRecord32 &value) __asm__("FUN_091a241c");
    void setServiceStatus2(const SDARSTunerStubRecord28 &value) __asm__("FUN_091a2480");
    void setServiceProvider(const int &value) __asm__("FUN_091a25f8");
    void sendAttribute(unsigned id) __asm__("FUN_091a1ee0");

private:
    int findClient(unsigned id) __asm__("FUN_0806ee48");
    SDARSTunerStubMsg *createMessage(CHBStubClient &client) __asm__("FUN_091a1b98");
    void send(int client, SDARSTunerStubMsg *msg) __asm__("FUN_0806ed8c");
    const int &serviceProvider() const { return m_attributes.m_serviceProvider; }
    const CHBString &electronicSerialCode() const { return m_attributes.m_electronicSerialCode; }
    const CHBString &electronicSerialCodeDataModule() const { return m_attributes.m_electronicSerialCodeDataModule; }
    const SDARSTunerStubRecord20 &serviceStatus() const { return m_attributes.m_serviceStatus; }
    const SDARSTunerStubRecord28 &serviceStatus2() const { return m_attributes.m_serviceStatus2; }
    const SDARSTunerStubRecord32 &serviceStatus3() const { return m_attributes.m_serviceStatus3; }
    const SDARSTunerStubRecord12 &signalQuality() const { return m_attributes.m_signalQuality; }
    const SDARSTunerStubValueA &selectedStation() const { return m_attributes.m_selectedStation; }
    const SDARSTunerStubValueB &stationList() const { return m_attributes.m_stationList; }
    const SDARSTunerStubValueC &categoryList() const { return m_attributes.m_categoryList; }
    const SDARSTunerStubValueD &radioText() const { return m_attributes.m_radioText; }
    const int &detectedDevice() const { return m_attributes.m_detectedDevice; }

    char m_0[16];
    CHBStubClientList m_clients;
    char m_20[88];
    SDARSTunerStubAttributes m_attributes;
    int m_states[12];
};

#endif
