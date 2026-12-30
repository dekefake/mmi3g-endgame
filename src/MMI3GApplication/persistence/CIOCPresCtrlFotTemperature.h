#ifndef CIOCPRESCTRLFOTTEMPERATURE_H
#define CIOCPRESCTRLFOTTEMPERATURE_H

#pragma interface

#include "CIOCPresCtrlDevices.h"
#include "CIOCPresCtrlVersions.h"
#include "CSGOnOffClientBase.h"

class CSGOnOffBroker {
public:
    static void release(const char *name) __asm__("FUN_0876b6b0");
};

class CFotStatus : public CSGOnOffClientBaseBroker {
public:
    const int &value() const { return m_value; }
    int state() const { return m_state; }

private:
    int m_0[32];
    int m_value;
    int m_84[14];
    int m_state;
};

class CFotTemperatureAccess : public CRemoteAccess {
public:
    int request() __asm__("FUN_08c5d65c");
    const CByteAttribute &value() const { return m_value; }
    int stop() __asm__("FUN_08c5d4d0");

private:
    int m_4[105];
    CByteAttribute m_value;
};

class CFotTemperatureDevice {
public:
    CFotTemperatureAccess *access() __asm__("FUN_08754e54");
    void detach(CLogDevClient *client) __asm__("FUN_08c6f068");
};

class CIOCPresCtrlFotTemperature : public CIOCPresCtrlDevice, public CLogDevClient, public CHBClient_0876c280 {
public:
    virtual ~CIOCPresCtrlFotTemperature();
    void requestWriteInt(const long long &key, const int &value) __asm__("FUN_0891c30c");
    void requestWriteBuffer(const long long &key, const CPersistenceData &data) __asm__("FUN_0891c530");
    void requestReadBuffer(const long long &key) __asm__("FUN_0891c9f0");
    void requestWriteString(const long long &key, const CHBString &text) __asm__("FUN_0891c5a8");
    void requestReadString(const long long &key) __asm__("FUN_0891c620");
    void requestWriteArray(const long long &key, const CPersistenceIntArray &data) __asm__("FUN_0891c6c0");
    virtual void requestReadInt(const long long &key);
    virtual void requestReadArray(const long long &key) __asm__("FUN_0891c958");
    void processEvent(const CHBLogDevInfoEvent *event) __asm__("FUN_0891c880");
    void processConnected() __asm__("FUN_0891c800");
    void processDisconnected() __asm__("FUN_0891c738");
    void processStatus(const CHBLogDevInfoEvent *event) __asm__("FUN_0891c794");
    virtual void onEvent();
    virtual void onMessage(CHBMessage *message);

private:
    CSPHPersistenceStub *m_stub;
    CFotTemperatureDevice *m_device;
    CFotStatus *m_boloMode;
    int m_connected;
    int m_temperature;
};

#endif
