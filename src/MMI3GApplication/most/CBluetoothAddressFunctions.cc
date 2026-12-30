/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZdlPv=0x0807e414 _ZN12CtemicSACJobC1Ev=0x089ecfd0 _ZN20CHBMOSTConfigManagerD1Ev=0x08c5906c _ZN20CHBMOSTConfigManagerC1Ev=0x08c590d4 _ZN6CHBJobC2Ev=0x08c78038 _ZTV12CtemicSACJob=0x09727acc _ZTV20CHBMOSTConfigManager=0x09801bfc */
#include "CHBTrace.h"

#pragma interface

class CCarHandlerBase;

class CHBReportData {
public:
    CHBReportData &operator=(CHBReportData &) __asm__("FUN_08086194");
};

class CBluetoothAddress : public CHBReportData {
public:
    CBluetoothAddress &operator=(CBluetoothAddress &bluetoothAddress) __asm__("FUN_089d6070");
};

class CHBJob {
public:
    CHBJob();
    virtual void v0();

    int m_pad[8];
};

class CtemicSACJob : public CHBJob {
public:
    CtemicSACJob();

    int m_value;
    int m_value2;
    int m_value3;
};

class CHBMOSTConfigManager {
public:
    CHBMOSTConfigManager();
    virtual ~CHBMOSTConfigManager();

    int m_value;
};

class CHBMOSTConfigManagerInstance {
public:
    void set(CHBMOSTConfigManager *const *) __asm__("FUN_08063b48");
};

class CCarComfortModel {
public:
    void removeClient(CCarHandlerBase *carHandlerBase) __asm__("FUN_08c6f068");

    int m_pad[2];
    int m_value;
};

extern const CHBTraceInfo traceCtemicSACJob __asm__("d_09d08e8c");
extern CHBMOSTConfigManagerInstance g_mostConfigManagerInstance __asm__("d_09d0a818");

void handle(const int *) __asm__("FUN_08c59008");
void handle2(const int *, int, int) __asm__("FUN_08c590ac");
void handle3(const int *, CCarHandlerBase *const &) __asm__("FUN_08c6f030");

CBluetoothAddress &CBluetoothAddress::operator=(CBluetoothAddress &bluetoothAddress)
{
    if (this != &bluetoothAddress)
        CHBReportData::operator=(bluetoothAddress);
    return *this;
}

CtemicSACJob::CtemicSACJob()
{
    m_value = 0;
    m_value2 = 0;
    m_value3 = 0;
    CHBTrace trace(&traceCtemicSACJob);
}

CHBMOSTConfigManager::~CHBMOSTConfigManager()
{
    CHBMOSTConfigManager *value = 0;
    g_mostConfigManagerInstance.set(&value);
    handle(&m_value);
}

CHBMOSTConfigManager::CHBMOSTConfigManager()
{
    handle2(&m_value, 0, 10);
    CHBMOSTConfigManager *mostConfigManager = this;
    g_mostConfigManagerInstance.set(&mostConfigManager);
}

void CCarComfortModel::removeClient(CCarHandlerBase *carHandlerBase)
{
    handle3(&m_value, carHandlerBase);
}
