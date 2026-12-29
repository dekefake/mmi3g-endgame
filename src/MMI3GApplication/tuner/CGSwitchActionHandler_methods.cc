/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CMostSwitchParam {
public:
    int getValue() const __asm__("FUN_0809d2a8");
};

class CMostSwitchProp {
public:
    int setShortValue(unsigned short val) __asm__("FUN_0835e048");
    int setIntValue(int val) __asm__("FUN_0835e19c");
    void send() __asm__("FUN_08c6d43a");
    char m_pad[424];
    CMostSwitchParam m_param;
};

class CMostSwitchDevice {
public:
    CMostSwitchProp *propA() __asm__("FUN_084ec394");
    CMostSwitchProp *propB() __asm__("FUN_084ec7cc");
    CMostSwitchProp *propC() __asm__("FUN_084ec7b4");
};

class CGSwitchActionListener {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void notifyC(int value);
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void notifyA(int value);
};

class CGSwitchActionHandler {
public:
    void setA(const unsigned short &value) __asm__("FUN_0835e3b8");
    void setB(const int &value) __asm__("FUN_0835e538");
    void onA() __asm__("FUN_0835e6d4");
    void onC() __asm__("FUN_0835e7b8");
private:
    char m_pad0[8];
    CGSwitchActionListener *m_listener;
    char m_pad1[4];
    CMostSwitchDevice *m_device;
};

void CGSwitchActionHandler::setA(const unsigned short &value)
{
    m_device->propA()->setShortValue(value);
    m_device->propA()->send();
}

void CGSwitchActionHandler::setB(const int &value)
{
    m_device->propB()->setIntValue(value);
    m_device->propB()->send();
}

void CGSwitchActionHandler::onA()
{
    int val = m_device->propA()->m_param.getValue();
    m_listener->notifyA(static_cast<unsigned short>(val));
}

void CGSwitchActionHandler::onC()
{
    int val = m_device->propC()->m_param.getValue();
    m_listener->notifyC(static_cast<unsigned short>(val));
}

