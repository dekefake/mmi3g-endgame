/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CNavDeviceRouteGuidanceCtrl;
class CNavDeviceRouteGuidanceCtrlItem;
class CNavDeviceRouteGuidanceCtrlMember;
class SNCUpdate;

class CNavDeviceRouteGuidanceCtrl {
public:
    void updateCurrentRoad(const SNCUpdate &update) __asm__("FUN_081bd1b0");
    void updateTurnToRoad(const SNCUpdate &update) __asm__("FUN_081bd1ec");
    void updateDestination(const SNCUpdate &update) __asm__("FUN_081bd228");
    void updateNextTurn(const SNCUpdate &update) __asm__("FUN_081bd264");
    void updateSignpost(const SNCUpdate &update) __asm__("FUN_081bd2a0");
    void updateExitNumber(const SNCUpdate &update) __asm__("FUN_081bd2e0");
    void updateTollInfo() __asm__("FUN_081bd6ec");

    int m_0[41];
    CNavDeviceRouteGuidanceCtrlItem *m_164;
    int m_168;
};

class CNavDeviceRouteGuidanceCtrlMember {
public:
    bool updateCurrentRoad(int value)
    {
        if (!doUpdateCurrentRoad(value))
            return false;
        send();
        return true;
    }
    bool updateTurnToRoad(int value)
    {
        if (!doUpdateTurnToRoad(value))
            return false;
        send();
        return true;
    }
    bool updateDestination(int value)
    {
        if (!doUpdateDestination(value))
            return false;
        send();
        return true;
    }
    bool updateNextTurn(int value)
    {
        if (!doUpdateNextTurn(value))
            return false;
        send();
        return true;
    }
    bool updateSignpost(int value)
    {
        if (!doUpdateSignpost(value))
            return false;
        send();
        return true;
    }
    bool updateExitNumber(int value)
    {
        if (!doUpdateExitNumber(value))
            return false;
        send();
        return true;
    }
    bool updateTollInfo(int value)
    {
        if (!doUpdateTollInfo(value))
            return false;
        send();
        return true;
    }
    int send() __asm__("FUN_08099b1a");
    int doUpdateCurrentRoad(int) __asm__("FUN_08e05988");
    int doUpdateTurnToRoad(int) __asm__("FUN_08e05b3c");
    int doUpdateDestination(int) __asm__("FUN_08e05cf0");
    int doUpdateNextTurn(int) __asm__("FUN_08e05ea4");
    int doUpdateSignpost(int) __asm__("FUN_08e06064");
    int doUpdateExitNumber(int) __asm__("FUN_08e06224");
    int doUpdateTollInfo(int) __asm__("FUN_08e1b0cc");
};

class CNavDeviceRouteGuidanceCtrlItem {
public:
    int m_0[9218];
    CNavDeviceRouteGuidanceCtrlMember m_36872;
    int m_36876[74];
    CNavDeviceRouteGuidanceCtrlMember m_37172;
    int m_37176[74];
    CNavDeviceRouteGuidanceCtrlMember m_37472;
    int m_37476[74];
    CNavDeviceRouteGuidanceCtrlMember m_37772;
    int m_37776[74];
    CNavDeviceRouteGuidanceCtrlMember m_38072;
    int m_38076[99];
    CNavDeviceRouteGuidanceCtrlMember m_38472;
    int m_38476[11501];
    CNavDeviceRouteGuidanceCtrlMember m_84480;
};

void CNavDeviceRouteGuidanceCtrl::updateCurrentRoad(const SNCUpdate &update)
{
    CNavDeviceRouteGuidanceCtrlItem *object = m_164;
    object->m_36872.updateCurrentRoad(m_168 + 112);
}

void CNavDeviceRouteGuidanceCtrl::updateTurnToRoad(const SNCUpdate &update)
{
    CNavDeviceRouteGuidanceCtrlItem *object = m_164;
    object->m_37172.updateTurnToRoad(m_168 + 116);
}

void CNavDeviceRouteGuidanceCtrl::updateDestination(const SNCUpdate &update)
{
    CNavDeviceRouteGuidanceCtrlItem *object = m_164;
    object->m_37472.updateDestination(m_168 + 120);
}

void CNavDeviceRouteGuidanceCtrl::updateNextTurn(const SNCUpdate &update)
{
    CNavDeviceRouteGuidanceCtrlItem *object = m_164;
    object->m_37772.updateNextTurn(m_168 + 124);
}

void CNavDeviceRouteGuidanceCtrl::updateSignpost(const SNCUpdate &update)
{
    CNavDeviceRouteGuidanceCtrlItem *object = m_164;
    object->m_38072.updateSignpost(m_168 + 128);
}

void CNavDeviceRouteGuidanceCtrl::updateExitNumber(const SNCUpdate &update)
{
    CNavDeviceRouteGuidanceCtrlItem *object = m_164;
    object->m_38472.updateExitNumber(m_168 + 152);
}

void CNavDeviceRouteGuidanceCtrl::updateTollInfo()
{
    CNavDeviceRouteGuidanceCtrlItem *object = m_164;
    object->m_84480.updateTollInfo(m_168 + 424);
}
