/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */
/* asmtree-syms: _ZN16CSNCSDTPStubDataC1Ev=0x08e4af70 _ZN16CSNCSDTPStubDataD1Ev=0x08e4afa0 */
#pragma interface

class CAmpParameter
{
public:
    int intValue() const __asm__("FUN_0809e6ec");
    int m_0[5];
};

class CFblockParameter
{
public:
    int number() const __asm__("FUN_0809d514");
    int m_0;
};

class CSdarsConfigProperty
{
public:
    int m_0[106];
    CAmpParameter m_state;
    CFblockParameter m_number;
};

class CSdarsDevice
{
public:
    CSdarsConfigProperty *config() __asm__("FUN_081faca2");
    int m_0[416];
    CSdarsConfigProperty m_config;
};

class CSNCSDTPStubData
{
public:
    CSNCSDTPStubData();
    ~CSNCSDTPStubData();
    int m_state;
    int m_number;
};

class CSDARSTmcEventBroker
{
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void sendConfigState(const CSNCSDTPStubData &data);
    void processConfigState() __asm__("FUN_081b76e4");
    int m_4[42];
    CSdarsDevice *m_device;
};

CSdarsConfigProperty *CSdarsDevice::config()
{
    return &m_config;
}

void CSDARSTmcEventBroker::processConfigState()
{
    if (m_device) {
        CSdarsConfigProperty *config = m_device->config();
        CSNCSDTPStubData data;
        data.m_state = config->m_state.intValue();
        data.m_number = config->m_number.number();
        sendConfigState(data);
    }
}
