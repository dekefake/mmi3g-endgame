/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SMostEventData {
    int m_pad[4];
    int m_value;
};

class CMostNumberProperty {
public:
    void setOpType(int op) __asm__("FUN_08099b74");
    void setValue(int val) __asm__("FUN_08099c64");
    void send() __asm__("FUN_08099b1a");
};

class CMostFlagProperty {
public:
    int setFlag(int val) __asm__("FUN_09010e98");
    void send() __asm__("FUN_08099b1a");
};

struct CtemicphoneMostDevice {
    char m_pad0[5060];
    CMostNumberProperty m_prop0;
    char m_pad1[2451];
    CMostNumberProperty m_prop1;
    char m_pad2[375];
    CMostNumberProperty m_prop2;
    char m_pad3[403];
    CMostNumberProperty m_prop3;
    char m_pad4[427];
    CMostNumberProperty m_prop4;
    char m_pad5[11123];
    CMostFlagProperty m_prop5;
};

class CtemicphonemostdeviceCtrl {
public:
    void onProp0(int id, const SMostEventData *event) __asm__("FUN_089dfaec");
    void onProp1(int id, const SMostEventData *event) __asm__("FUN_089dfe54");
    void onProp2(int id, const SMostEventData *event) __asm__("FUN_089dfe98");
    void onProp3(int id, const SMostEventData *event) __asm__("FUN_089dfedc");
    void onProp4(int id, const SMostEventData *event) __asm__("FUN_089dff20");
    void onProp5() __asm__("FUN_089e6868");
private:
    char m_pad[440];
    CtemicphoneMostDevice *m_device;
};

void CtemicphonemostdeviceCtrl::onProp0(int id, const SMostEventData *event)
{
    CMostNumberProperty &prop = m_device->m_prop0;
    prop.setOpType(3);
    prop.setValue(event->m_value);
    prop.send();
}

void CtemicphonemostdeviceCtrl::onProp1(int id, const SMostEventData *event)
{
    CMostNumberProperty &prop = m_device->m_prop1;
    prop.setOpType(3);
    prop.setValue(event->m_value);
    prop.send();
}

void CtemicphonemostdeviceCtrl::onProp2(int id, const SMostEventData *event)
{
    CMostNumberProperty &prop = m_device->m_prop2;
    prop.setOpType(3);
    prop.setValue(event->m_value);
    prop.send();
}

void CtemicphonemostdeviceCtrl::onProp3(int id, const SMostEventData *event)
{
    CMostNumberProperty &prop = m_device->m_prop3;
    prop.setOpType(3);
    prop.setValue(event->m_value);
    prop.send();
}

void CtemicphonemostdeviceCtrl::onProp4(int id, const SMostEventData *event)
{
    CMostNumberProperty &prop = m_device->m_prop4;
    prop.setOpType(3);
    prop.setValue(event->m_value);
    prop.send();
}

void CtemicphonemostdeviceCtrl::onProp5()
{
    CMostFlagProperty &prop = m_device->m_prop5;
    prop.setFlag(0);
    prop.send();
}

