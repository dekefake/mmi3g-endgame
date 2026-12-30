/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CDatabaseStateProperty;
class CDaylightSavingProperty;
class CNavDeviceStatusControlCtrl;
class CNavDeviceStatusControlCtrlItem;
class CNavDeviceStatusControlCtrlItem2;
class CNavDeviceStatusControlCtrlMember;
class CTimeZoneProperty;
class SNCUpdate;

class CNavDeviceStatusControlCtrl {
public:
    void updateSystemState(const SNCUpdate &update) __asm__("FUN_081ba5b4");
    void handleMetricSystem(const SNCUpdate &update) __asm__("FUN_081ba7f4");
    void handleCharacterSet(const SNCUpdate &update) __asm__("FUN_081ba834");
    void updateTimeZone(const SNCUpdate &update) __asm__("FUN_081baf60");
    void updateDatabaseState(const SNCUpdate &update) __asm__("FUN_081bafa0");

    int m_0[41];
    CNavDeviceStatusControlCtrlItem *m_164;
    CNavDeviceStatusControlCtrlItem2 *m_168;
};

class CDatabaseStateProperty {
public:
    bool updateState(unsigned char value)
    {
        if (!setState(value))
            return false;
        send();
        return true;
    }
    int send() __asm__("FUN_08099b1a");
    int setState(unsigned char state) __asm__("FUN_08df8938");
};

class CDaylightSavingProperty {
public:
    bool updateActive(int value)
    {
        if (!setActive(value))
            return false;
        send();
        return true;
    }
    int send() __asm__("FUN_08099b1a");
    int setActive(int active) __asm__("FUN_08df7a9c");
};

class CTimeZoneProperty {
public:
    bool updateActive(int value)
    {
        if (!setActive(value))
            return false;
        send();
        return true;
    }
    int send() __asm__("FUN_08099b1a");
    int setActive(int active) __asm__("FUN_08df7e50");
};

class CNavDeviceStatusControlCtrlMember {
public:
    bool updateTimeZone(unsigned char value)
    {
        if (!doUpdateTimeZone(value))
            return false;
        send();
        return true;
    }
    bool updateDatabaseState(unsigned char value)
    {
        if (!doUpdateDatabaseState(value))
            return false;
        send();
        return true;
    }
    int send() __asm__("FUN_08099b1a");
    int doUpdateTimeZone(unsigned char) __asm__("FUN_08df839c");
    int doUpdateDatabaseState(unsigned char) __asm__("FUN_08e12c94");
};

class CNavDeviceStatusControlCtrlItem {
public:
    int m_0[1975];
    CDaylightSavingProperty m_7900;
    int m_7904[188];
    CTimeZoneProperty m_8656;
    int m_8660[195];
    CNavDeviceStatusControlCtrlMember m_9440;
    int m_9444[283];
    CDatabaseStateProperty m_10576;
    int m_10580[13646];
    CNavDeviceStatusControlCtrlMember m_65164;
};

class CNavDeviceStatusControlCtrlItem2 {
public:
    int m_0[25];
    unsigned char m_100;
    char m_101[3];
    int m_104[44];
    unsigned char m_280;
    unsigned char m_281;
    char m_282[2];
    int m_284[39];
    char m_440;
    unsigned char m_441;
    unsigned char m_442;
};

void CNavDeviceStatusControlCtrl::updateSystemState(const SNCUpdate &update)
{
    CNavDeviceStatusControlCtrlItem *object = m_164;
    object->m_10576.updateState(m_168->m_100);
}

void CNavDeviceStatusControlCtrl::handleMetricSystem(const SNCUpdate &update)
{
    CNavDeviceStatusControlCtrlItem *object = m_164;
    object->m_7900.updateActive(m_168->m_441);
}

void CNavDeviceStatusControlCtrl::handleCharacterSet(const SNCUpdate &update)
{
    CNavDeviceStatusControlCtrlItem *object = m_164;
    object->m_8656.updateActive(m_168->m_442);
}

void CNavDeviceStatusControlCtrl::updateTimeZone(const SNCUpdate &update)
{
    CNavDeviceStatusControlCtrlItem *object = m_164;
    object->m_9440.updateTimeZone(m_168->m_280);
}

void CNavDeviceStatusControlCtrl::updateDatabaseState(const SNCUpdate &update)
{
    CNavDeviceStatusControlCtrlItem *object = m_164;
    object->m_65164.updateDatabaseState(m_168->m_281);
}
