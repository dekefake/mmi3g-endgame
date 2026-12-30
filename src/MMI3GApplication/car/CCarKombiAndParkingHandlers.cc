/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CCarMostProperty {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void reset();
    void setNotification() __asm__("FUN_08c5d65c");
    void setNotificationMode(int mode) __asm__("FUN_08c5ae20");
    void clearNotification() __asm__("FUN_08c5d4d0");
};

class CCarKombiDevice {
public:
    CCarMostProperty *prop0() __asm__("FUN_091e457e");
    CCarMostProperty *prop1() __asm__("FUN_091e4592");
    CCarMostProperty *prop2() __asm__("FUN_091e45a6");
    CCarMostProperty *prop3() __asm__("FUN_091e45e2");
    CCarMostProperty *prop4() __asm__("FUN_091e45f6");
    CCarMostProperty *prop5() __asm__("FUN_091e460a");
    CCarMostProperty *prop6() __asm__("FUN_091e461e");
    CCarMostProperty *prop7() __asm__("FUN_091e4632");
    CCarMostProperty *prop8() __asm__("FUN_091e4646");
    CCarMostProperty *prop9() __asm__("FUN_091e465a");
};

class CCarKombiBAPHandler {
public:
    void resetAll() __asm__("FUN_08862ff4");
    void registerNotifications() __asm__("FUN_088630c8");
    void unregisterNotifications() __asm__("FUN_08863120");
private:
    char m_pad[24];
    CCarKombiDevice *m_device;
    int m_state[4];
};

class CCarParkingDevice {
public:
    CCarMostProperty *prop0() __asm__("FUN_091f384a");
    CCarMostProperty *prop1() __asm__("FUN_091f385e");
    CCarMostProperty *prop2() __asm__("FUN_091f3872");
    CCarMostProperty *prop3() __asm__("FUN_091f3886");
    CCarMostProperty *prop4() __asm__("FUN_091f389a");
};

class CCarAuxDevice {
public:
    CCarMostProperty *prop0() __asm__("FUN_091e4728");
};

class CCarParkingSystemCDEFHandler {
public:
    void resetAll() __asm__("FUN_0886deb4");
    void registerNotifications() __asm__("FUN_0886df44");
    void unregisterNotifications() __asm__("FUN_0886dfbc");
private:
    char m_pad[24];
    CCarParkingDevice *m_parking;
    CCarAuxDevice *m_aux;
    int m_state[6];
};

void CCarKombiBAPHandler::resetAll()
{
    m_state[0] = 0;
    m_state[1] = 0;
    m_state[2] = 0;
    m_state[3] = 0;
    m_device->prop0()->reset();
    m_device->prop1()->reset();
    m_device->prop2()->reset();
    m_device->prop3()->reset();
    m_device->prop4()->reset();
    m_device->prop5()->reset();
    m_device->prop6()->reset();
    m_device->prop7()->reset();
    m_device->prop8()->reset();
    m_device->prop9()->reset();
}

void CCarKombiBAPHandler::registerNotifications()
{
    m_device->prop0()->setNotification();
    m_device->prop3()->setNotification();
    m_device->prop5()->setNotification();
    m_device->prop8()->setNotification();
}

void CCarKombiBAPHandler::unregisterNotifications()
{
    m_device->prop0()->clearNotification();
    m_device->prop3()->clearNotification();
    m_device->prop5()->clearNotification();
    m_device->prop8()->clearNotification();
}

void CCarParkingSystemCDEFHandler::resetAll()
{
    m_state[0] = 0;
    m_state[1] = 0;
    m_state[2] = 0;
    m_state[3] = 0;
    m_state[4] = 0;
    m_state[5] = 0;
    m_parking->prop0()->reset();
    m_parking->prop1()->reset();
    m_parking->prop2()->reset();
    m_parking->prop3()->reset();
    m_parking->prop4()->reset();
    m_aux->prop0()->reset();
}

void CCarParkingSystemCDEFHandler::registerNotifications()
{
    m_parking->prop0()->setNotification();
    m_parking->prop1()->setNotification();
    m_parking->prop2()->setNotification();
    m_parking->prop3()->setNotification();
    m_parking->prop4()->setNotification();
    m_aux->prop0()->setNotificationMode(1);
}

void CCarParkingSystemCDEFHandler::unregisterNotifications()
{
    m_parking->prop0()->clearNotification();
    m_parking->prop1()->clearNotification();
    m_parking->prop2()->clearNotification();
    m_parking->prop3()->clearNotification();
    m_parking->prop4()->clearNotification();
    m_aux->prop0()->clearNotification();
}

