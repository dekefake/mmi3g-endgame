/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBObjectC2Ev=0x08075388 _ZN12CGSNavServerC2Ev=0x08dad2bc _ZN32CSPHKeyPanelNotificationListenerC2Ev=0x087087dc _ZN36CSPHIOControllerNotificationListenerC2Ev=0x09181a90 _ZN35CSPHPersistenceNotificationListenerC2Ev=0x0871a370 _ZN45CSPPersistenceEngineeringNotificationListenerC2Ev=0x08706ec8 _ZN18CLogDevEventClientC2Ev=0x080b44a4 _ZN31CSPHTVTunerNotificationListenerC2Ev=0x091c1da4 memset=0x0804b7cc _ZTV25CMapScrollFrameRateObject=0x09562d60 _ZN25CMapScrollFrameRateObjectC1Ev=0x0856e7f0 _ZTV29CKeyPanelNotificationConsumer=0x0959aaa8 _ZN29CKeyPanelNotificationConsumerC1Ev=0x085fb3b4 _ZTV33CIOControllerNotificationConsumer=0x096a58e0 _ZN33CIOControllerNotificationConsumerC1Ev=0x088d4954 _ZTV32CPersistenceNotificationConsumer=0x096b1190 _ZN32CPersistenceNotificationConsumerC1Ev=0x088f2c3c _ZTV12CRACPresCtrl=0x096b2af8 _ZN12CRACPresCtrlC1EPv=0x088f70ac _ZTV26CEngineeringAccessPresCtrl=0x096b9cb8 _ZN26CEngineeringAccessPresCtrlC1EPv=0x088fe5cc _ZTV26CIOCPresCtrlBatteryVoltage=0x096bd010 _ZN26CIOCPresCtrlBatteryVoltageC1EPv=0x08903ee4 _ZTV20CIOCPresCtrlAmiCable=0x096bd9e4 _ZN20CIOCPresCtrlAmiCableC1EPv=0x089049ac _ZTV28CIOCPresCtrlSWVersionInfoIOC=0x096be308 _ZN28CIOCPresCtrlSWVersionInfoIOCC1EPv=0x089052f0 _ZTV28CTVTunerNotificationConsumer=0x097141b8 _ZN28CTVTunerNotificationConsumerC1Ev=0x089af328 */

#pragma interface

#include "CHBObject.h"

extern "C" void *memset(void *dst, int val, unsigned int n);

class CGSNavServer {
public:
    CGSNavServer();
private:
    int m_pad;
};

class CSPHKeyPanelNotificationListener {
public:
    CSPHKeyPanelNotificationListener();
    virtual ~CSPHKeyPanelNotificationListener();
};

class CSPHIOControllerNotificationListener {
public:
    CSPHIOControllerNotificationListener();
    virtual ~CSPHIOControllerNotificationListener();
};

class CSPHPersistenceNotificationListener {
public:
    CSPHPersistenceNotificationListener();
    virtual ~CSPHPersistenceNotificationListener();
    virtual void onNotify();
private:
    char m_pad[12];
};

class CSPPersistenceEngineeringNotificationListener {
public:
    CSPPersistenceEngineeringNotificationListener();
    virtual ~CSPPersistenceEngineeringNotificationListener();
};

class CLogDevEventClient {
public:
    CLogDevEventClient();
    virtual ~CLogDevEventClient();
private:
    char m_pad[12];
};

class CSPHTVTunerNotificationListener {
public:
    CSPHTVTunerNotificationListener();
    virtual ~CSPHTVTunerNotificationListener();
};

void *createRemoteAccessLogDev(int instance, CLogDevEventClient *client, int options) __asm__("FUN_088f6fa0");
void *createIOControllerLogDev(int instance, CLogDevEventClient *client, int options) __asm__("FUN_084dff14");

class CMapScrollFrameRateObject : public CHBObject, public CGSNavServer {
public:
    CMapScrollFrameRateObject();
    virtual void debugCall();
};

class CKeyPanelNotificationConsumer : public CHBObject, public CSPHKeyPanelNotificationListener {
public:
    CKeyPanelNotificationConsumer();
    virtual void debugCall();
};

class CIOControllerNotificationConsumer : public CHBObject, public CSPHIOControllerNotificationListener {
public:
    CIOControllerNotificationConsumer();
    virtual void debugCall();
};

class CPersistenceNotificationConsumer : public CHBObject, public CSPHPersistenceNotificationListener, public CSPPersistenceEngineeringNotificationListener {
public:
    CPersistenceNotificationConsumer();
    virtual void debugCall();
    virtual void extra0();
};

class CRACPresCtrl : public CHBObject, public CLogDevEventClient {
public:
    CRACPresCtrl(void *parent);
    virtual void debugCall();
private:
    void *m_parent;
    void *m_device;
    int m_state;
    short m_flags;
};

class CEngineeringAccessPresCtrl : public CHBObject {
public:
    CEngineeringAccessPresCtrl(void *parent);
    virtual void debugCall();
private:
    void *m_parent;
    char m_data[132];
};

class CIOCPresCtrlBatteryVoltage : public CHBObject, public CLogDevEventClient {
public:
    CIOCPresCtrlBatteryVoltage(void *parent);
    virtual void debugCall();
    virtual void extra0();
    virtual void extra1();
    virtual void extra2();
    virtual void extra3();
    virtual void extra4();
    virtual void extra5();
    virtual void extra6();
    virtual void extra7();
private:
    void *m_parent;
    void *m_device;
    int m_state;
    int m_voltage;
};

class CIOCPresCtrlAmiCable : public CHBObject, public CLogDevEventClient {
public:
    CIOCPresCtrlAmiCable(void *parent);
    virtual void debugCall();
    virtual void extra0();
    virtual void extra1();
    virtual void extra2();
    virtual void extra3();
    virtual void extra4();
    virtual void extra5();
    virtual void extra6();
    virtual void extra7();
private:
    void *m_parent;
    void *m_device;
    int m_state;
    int m_cable;
};

class CIOCPresCtrlSWVersionInfoIOC : public CHBObject, public CLogDevEventClient {
public:
    CIOCPresCtrlSWVersionInfoIOC(void *parent);
    virtual void debugCall();
    virtual void extra0();
    virtual void extra1();
    virtual void extra2();
    virtual void extra3();
    virtual void extra4();
    virtual void extra5();
    virtual void extra6();
    virtual void extra7();
private:
    void *m_parent;
    void *m_device;
    int m_state;
};

class CTVTunerNotificationConsumer : public CHBObject, public CSPHTVTunerNotificationListener {
public:
    CTVTunerNotificationConsumer();
    virtual void debugCall();
};

CMapScrollFrameRateObject::CMapScrollFrameRateObject()
{
}

CKeyPanelNotificationConsumer::CKeyPanelNotificationConsumer()
{
}

CIOControllerNotificationConsumer::CIOControllerNotificationConsumer()
{
}

CPersistenceNotificationConsumer::CPersistenceNotificationConsumer()
{
}

CRACPresCtrl::CRACPresCtrl(void *parent) : m_parent(parent), m_device(createRemoteAccessLogDev(10, this, 0)), m_state(4), m_flags(0)
{
}

CEngineeringAccessPresCtrl::CEngineeringAccessPresCtrl(void *parent) : m_parent(parent)
{
    memset(m_data, 0, sizeof(m_data));
}

CIOCPresCtrlBatteryVoltage::CIOCPresCtrlBatteryVoltage(void *parent) : m_parent(parent), m_device(createIOControllerLogDev(1, this, 0)), m_state(0), m_voltage(2147483647)
{
}

CIOCPresCtrlAmiCable::CIOCPresCtrlAmiCable(void *parent) : m_parent(parent), m_device(createIOControllerLogDev(1, this, 0)), m_state(0), m_cable(0)
{
}

CIOCPresCtrlSWVersionInfoIOC::CIOCPresCtrlSWVersionInfoIOC(void *parent) : m_parent(parent), m_device(createIOControllerLogDev(1, this, 0)), m_state(0)
{
}

CTVTunerNotificationConsumer::CTVTunerNotificationConsumer()
{
}

