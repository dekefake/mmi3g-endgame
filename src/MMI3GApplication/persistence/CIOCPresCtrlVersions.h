#ifndef CIOCPRESCTRLVERSIONS_H
#define CIOCPRESCTRLVERSIONS_H

#pragma interface

#include "CPersistencePresCtrl.h"

class CByteAttribute {
public:
    unsigned char value() const { return get(); }

private:
    int get() const __asm__("FUN_0809d03c");

    int m_0[6];
};

class CWordAttribute {
public:
    unsigned short value() const { return get(); }

private:
    int get() const __asm__("FUN_0809d2a8");

    int m_0[6];
};

class CStringAttribute {
public:
    const CHBString &value() const __asm__("FUN_08c57118");

private:
    int m_0[12];
};

char *formatNumber(unsigned value, char *buffer, int base) __asm__("FUN_08049e18");

class CVersionInfoAccess : public CRemoteAccess {
public:
    const CStringAttribute &name() const { return m_name; }
    const CByteAttribute &major() const { return m_major; }
    const CByteAttribute &minor() const { return m_minor; }
    const CByteAttribute &patch() const { return m_patch; }
    int send(int mode) __asm__("FUN_08c5ae20");

private:
    int m_4[105];
    CStringAttribute m_name;
    CByteAttribute m_major;
    CByteAttribute m_minor;
    CByteAttribute m_patch;
};

class CApplicationVersionAccess : public CRemoteAccess {
public:
    const CByteAttribute &major() const { return m_major; }
    const CByteAttribute &minor() const { return m_minor; }
    const CByteAttribute &day() const { return m_day; }
    const CByteAttribute &month() const { return m_month; }
    const CByteAttribute &year() const { return m_year; }
    int send(int mode) __asm__("FUN_08c5ae20");

private:
    int m_4[105];
    CByteAttribute m_major;
    CByteAttribute m_minor;
    CByteAttribute m_day;
    CByteAttribute m_month;
    CByteAttribute m_year;
};

class CBootloaderVersionAccess : public CRemoteAccess {
public:
    const CByteAttribute &first() const { return m_first; }
    const CByteAttribute &third() const { return m_third; }
    int send(int mode) __asm__("FUN_08c5ae20");

private:
    int m_4[105];
    CByteAttribute m_first;
    CByteAttribute m_second;
    CByteAttribute m_third;
};

class CHardwareVersionAccess : public CRemoteAccess {
public:
    const CByteAttribute &number() const { return m_number; }
    const CWordAttribute &variant() const { return m_variant; }
    int send(int mode) __asm__("FUN_08c5ae20");

private:
    int m_4[105];
    CByteAttribute m_number;
    CWordAttribute m_variant;
};

class CStreamAttribute {
public:
    CDiagBusData &value() const __asm__("FUN_0809baa4");

private:
    int m_0;
};

class CMostVersionAccess : public CRemoteAccess {
public:
    const CStreamAttribute &data() const { return m_data; }
    int send(int mode) __asm__("FUN_08c5ae20");

private:
    int m_4[105];
    CStreamAttribute m_data;
};

class CVersionInfoDevice {
public:
    CVersionInfoAccess *access() __asm__("FUN_08754df0");
};

class CApplicationVersionDevice {
public:
    CApplicationVersionAccess *access() __asm__("FUN_08754e04");
};

class CBootloaderVersionDevice {
public:
    CBootloaderVersionAccess *access() __asm__("FUN_08754e18");
};

class CHardwareVersionDevice {
public:
    static CHardwareVersionDevice *create(int id, CLogDevClient *client, int instance) __asm__("FUN_084dff14");
    CHardwareVersionAccess *access() __asm__("FUN_08754e40");
};

class CMostVersionDevice {
public:
    CMostVersionAccess *access() __asm__("FUN_08754e90");
};

class CVersionRequests {
public:
    CVersionRequests() : m_bits(0) {}
    int table() const { return m_bits & 1; }
    int vector() const { return m_bits >> 1 & 1; }
    int text() const { return m_bits >> 2 & 1; }
    bool isEmpty() const { return m_bits == 0; }
    void addTable() { m_bits |= 1; }
    void addVector() { m_bits |= 2; }
    void addText() { m_bits |= 4; }
    void clear() { m_bits = 0; }

private:
    unsigned char m_bits : 8;
};

class CBootloaderStatus {
public:
    const unsigned &version() const { return m_version; }
    int versionState() const { return m_versionState; }
    const int &mode() const { return m_mode; }
    const int &modeState() const { return m_modeState; }

private:
    int m_0[28];
    unsigned m_version;
    int m_74[3];
    int m_mode;
    int m_84[9];
    int m_versionState;
    int m_ac[4];
    int m_modeState;
};

class CMostVersionRequests {
public:
    int vector() const { return m_bits & 1; }
    int table() const { return m_bits >> 1 & 1; }
    int configString() const { return m_bits >> 2 & 1; }
    int firmware() const { return m_bits >> 3 & 1; }
    bool isEmpty() const { return m_bits == 0; }
    void addVector() { m_bits |= 1; }
    void addTable() { m_bits |= 2; }
    void addConfigString() { m_bits |= 4; }
    void addFirmware() { m_bits |= 8; }
    void clear() { m_bits = 0; }

private:
    unsigned char m_bits;
};

class CVoltageAccess : public CRemoteAccess {
public:
    int request() __asm__("FUN_08c5d65c");
    const CWordAttribute &value() const { return m_value; }

private:
    int m_4[105];
    CWordAttribute m_value;
};

class CVoltageDevice {
public:
    CVoltageAccess *access() __asm__("FUN_08754f1c");

private:
    int m_pad0[2085];
    CVoltageAccess m_access;
};

class CIOCPresCtrlBatteryVoltage : public CIOCPresCtrlVersion, public CLogDevClient {
public:
    void requestReadInt(const long long &key) __asm__("FUN_089037a4");
    void requestWriteInt(const long long &key, const int &value) __asm__("FUN_0890371c");
    void requestWriteBuffer(const long long &key, const CPersistenceData &data) __asm__("FUN_089038a8");
    void requestReadBuffer(const long long &key) __asm__("FUN_08903d40");
    void requestWriteString(const long long &key, const CHBString &text) __asm__("FUN_08903920");
    void requestReadString(const long long &key) __asm__("FUN_08903998");
    void requestWriteArray(const long long &key, const CPersistenceIntArray &data) __asm__("FUN_08903a38");
    void requestReadArray(const long long &key) __asm__("FUN_08903ca8");
    void processEvent(const CHBLogDevInfoEvent *event) __asm__("FUN_08903bec");
    void processConnected() __asm__("FUN_08903b6c");
    void processDisconnected() __asm__("FUN_08903ab0");
    void processStatus(const CHBLogDevInfoEvent *event) __asm__("FUN_08903b08");

private:
    CSPHPersistenceStub *m_stub;
    CVoltageDevice *m_device;
    int m_connected;
    int m_voltage;
};

class CCableAccess : public CRemoteAccess {
public:
    int request() __asm__("FUN_08c5d65c");
    const CWordAttribute &value() const { return m_value; }

private:
    int m_4[105];
    CWordAttribute m_value;
};

class CCableDevice {
public:
    CCableAccess *access() __asm__("FUN_08754f30");

private:
    int m_pad0[2197];
    CCableAccess m_access;
};

class CIOCPresCtrlAmiCable : public CIOCPresCtrlVersion, public CLogDevClient {
public:
    void requestReadInt(const long long &key) __asm__("FUN_0890423c");
    void requestWriteInt(const long long &key, const int &value) __asm__("FUN_089041b4");
    void requestWriteBuffer(const long long &key, const CPersistenceData &data) __asm__("FUN_08904340");
    void requestReadBuffer(const long long &key) __asm__("FUN_08904808");
    void requestWriteString(const long long &key, const CHBString &text) __asm__("FUN_089043b8");
    void requestReadString(const long long &key) __asm__("FUN_08904430");
    void requestWriteArray(const long long &key, const CPersistenceIntArray &data) __asm__("FUN_089044d0");
    void requestReadArray(const long long &key) __asm__("FUN_08904770");
    void processEvent(const CHBLogDevInfoEvent *event) __asm__("FUN_089046b4");
    void processConnected() __asm__("FUN_08904634");
    void processDisconnected() __asm__("FUN_08904548");
    void processStatus(const CHBLogDevInfoEvent *event) __asm__("FUN_089045a0");

private:
    CSPHPersistenceStub *m_stub;
    CCableDevice *m_device;
    int m_connected;
    int m_cable;
};

class CIOCPresCtrlSWVersionInfoIOC : public CIOCPresCtrlVersion, public CLogDevClient {
public:
    void requestReadBuffer(const long long &key) __asm__("FUN_08905060");
    void requestWriteInt(const long long &key, const int &value) __asm__("FUN_08904c74");
    void requestReadInt(const long long &key) __asm__("FUN_08904cfc");
    void requestWriteBuffer(const long long &key, const CPersistenceData &data) __asm__("FUN_08904d84");
    void requestWriteString(const long long &key, const CHBString &text) __asm__("FUN_08904dfc");
    void requestReadString(const long long &key) __asm__("FUN_08904e74");
    void requestWriteArray(const long long &key, const CPersistenceIntArray &data) __asm__("FUN_08904f14");
    void requestReadArray(const long long &key) __asm__("FUN_08905178");
    void processEvent(const CHBLogDevInfoEvent *event) __asm__("FUN_0890557c");
    void processConnected() __asm__("FUN_08904fe4");
    void processDisconnected() __asm__("FUN_08904f8c");
    void processAnyError(const CHBLogDevInfoEvent *event) __asm__("FUN_089054f0");
    void processResponse(const CHBLogDevInfoEvent *event, int error) __asm__("FUN_08905348");

private:
    CSPHPersistenceStub *m_stub;
    CVersionInfoDevice *m_device;
    int m_connected;
};

class CIOCPresCtrlSWApplication : public CIOCPresCtrlVersion, public CLogDevClient {
public:
    void requestWriteInt(const long long &key, const int &value) __asm__("FUN_08919c14");
    void requestReadInt(const long long &key) __asm__("FUN_08919c9c");
    void requestWriteBuffer(const long long &key, const CPersistenceData &data) __asm__("FUN_08919d24");
    void requestWriteString(const long long &key, const CHBString &text) __asm__("FUN_08919d9c");
    void requestWriteArray(const long long &key, const CPersistenceIntArray &data) __asm__("FUN_08919fe0");
    void requestReadArray(const long long &key) __asm__("FUN_0891a14c");
    void requestReadString(const long long &key) __asm__("FUN_08919e14");
    void requestReadBuffer(const long long &key) __asm__("FUN_0891aa8c");
    void processEvent(const CHBLogDevInfoEvent *event) __asm__("FUN_0891a9c4");
    void processConnected() __asm__("FUN_0891a0b4");
    void processDisconnected() __asm__("FUN_0891a058");
    void processAnyError(const CHBLogDevInfoEvent *event) __asm__("FUN_0891a948");
    void processResponse(const CHBLogDevInfoEvent *event, int error) __asm__("FUN_0891a3f4");

private:
    int m_24[4];
    CSPHPersistenceStub *m_stub;
    CApplicationVersionDevice *m_device;
    CBootloaderStatus *m_status;
    char m_40;
    CVersionRequests m_requests;
    int m_connected;
};

class CIOCPresCtrlBootloaderIOC : public CIOCPresCtrlVersion, public CLogDevClient {
public:
    void requestWriteInt(const long long &key, const int &value) __asm__("FUN_0891af64");
    void requestReadInt(const long long &key) __asm__("FUN_0891afec");
    void requestWriteBuffer(const long long &key, const CPersistenceData &data) __asm__("FUN_0891b074");
    void requestWriteString(const long long &key, const CHBString &text) __asm__("FUN_0891b0ec");
    void requestWriteArray(const long long &key, const CPersistenceIntArray &data) __asm__("FUN_0891b3f0");
    void requestReadArray(const long long &key) __asm__("FUN_0891b55c");
    void requestReadBuffer(const long long &key) __asm__("FUN_0891bdc4");
    void requestReadString(const long long &key) __asm__("FUN_0891b164");
    void processEvent(const CHBLogDevInfoEvent *event) __asm__("FUN_0891bcfc");
    void processConnected() __asm__("FUN_0891b4c4");
    void processDisconnected() __asm__("FUN_0891b468");
    void processAnyError(const CHBLogDevInfoEvent *event) __asm__("FUN_0891bc80");
    void processResponse(const CHBLogDevInfoEvent *event, int error) __asm__("FUN_0891b814");

private:
    int m_24[4];
    int m_state;
    CSPHPersistenceStub *m_stub;
    CBootloaderVersionDevice *m_device;
    CBootloaderStatus *m_status;
    char m_44;
    CVersionRequests m_requests;
    int m_connected;
};

class CIOCPresCtrlHWVersionMU : public CIOCPresCtrlVersion, public CLogDevClient {
public:
    CIOCPresCtrlHWVersionMU(CSPHPersistenceStub *stub);
    virtual ~CIOCPresCtrlHWVersionMU();
    void requestReadInt(const long long &key) __asm__("FUN_0891d00c");
    void requestWriteBuffer(const long long &key, const CPersistenceData &data) __asm__("FUN_0891d094");
    void requestWriteString(const long long &key, const CHBString &text) __asm__("FUN_0891d10c");
    void requestReadString(const long long &key) __asm__("FUN_0891d184");
    virtual void requestWriteArray(const long long &key, const CPersistenceIntArray &data) __asm__("FUN_0891d224");
    virtual void requestReadArray(const long long &key) __asm__("FUN_0891d370");
    void processEvent(const CHBLogDevInfoEvent *event) __asm__("FUN_0891d99c");
    void processConnected() __asm__("FUN_0891d2f4");
    void processDisconnected() __asm__("FUN_0891d29c");
    void processAnyError(const CHBLogDevInfoEvent *event) __asm__("FUN_0891d8c8");
    virtual void onEvent();
    void requestReadBuffer(const long long &key) __asm__("FUN_0891da64");
    void processResponse(const CHBLogDevInfoEvent *event, int error) __asm__("FUN_0891d554");

private:
    enum { MODE_OFF, MODE_ON, MODE_ENDING };

    int m_24;
    CSPHPersistenceStub *m_stub;
    CHardwareVersionDevice *m_device;
    char m_30;
    CVersionRequests m_requests;
    int m_connected;
    int m_mode;
    unsigned char m_sample;
    unsigned short m_variant;
};

class CIOCPresCtrlVersionMostData : public CIOCPresCtrlVersion {
public:
    void requestWriteInt(const long long &key, const int &value) __asm__("FUN_0891df34");
    void requestReadInt(const long long &key) __asm__("FUN_0891dfbc");
    void requestWriteBuffer(const long long &key, const CPersistenceData &data) __asm__("FUN_0891e504");
    void requestWriteString(const long long &key, const CHBString &text) __asm__("FUN_0891e044");
    void requestWriteArray(const long long &key, const CPersistenceIntArray &data) __asm__("FUN_0891e288");
    void requestReadArray(const long long &key) __asm__("FUN_0891e598");
    void requestReadString(const long long &key) __asm__("FUN_0891e0bc");
    void requestReadBuffer(const long long &key) __asm__("FUN_0891e3b8");
    void processEvent(const CHBLogDevInfoEvent *event) __asm__("FUN_0891f018");
    void processConnected() __asm__("FUN_0891e358");
    void processDisconnected() __asm__("FUN_0891e300");
    void processAnyError(const CHBLogDevInfoEvent *event) __asm__("FUN_0891ef9c");
    void processResponse(const CHBLogDevInfoEvent *event, int error) __asm__("FUN_0891e770");

private:
    int m_14[4];
    CSPHPersistenceStub *m_stub;
    CMostVersionDevice *m_device;
    CMostVersionRequests m_requests;
    int m_connected;
};

#endif
