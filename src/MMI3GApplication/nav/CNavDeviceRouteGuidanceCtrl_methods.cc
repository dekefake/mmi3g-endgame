/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SData;
class CSNCNavRouteGuidanceProxy;
class CMostHandle;

class CNavDeviceRouteGuidanceCtrl {
public:
    void getRouteInfo(const CMostHandle &handle) __asm__("FUN_081bcde8");
    void getRouteInfoEx(const CMostHandle &handle) __asm__("FUN_081bce20");
    void getDestinationInfo(const CMostHandle &handle) __asm__("FUN_081bce58");
    void getWaypointInfo(const CMostHandle &handle) __asm__("FUN_081bce90");

    char m_unused0[164];
    SData *m_164;
    CSNCNavRouteGuidanceProxy *m_168;
};

class CMostMemberDelegate_23 {
public:
    int invoke(const CMostHandle *) __asm__("FUN_08e019e4");

    char m_data0[452];
};

class CMostMemberDelegate_24 {
public:
    int invoke2(const CMostHandle *) __asm__("FUN_08e01e2c");

    char m_data0[928];
};

class CMostMemberDelegate_25 {
public:
    int invoke3(const CMostHandle *) __asm__("FUN_08e0251c");

    char m_data0[452];
};

class CMostMemberDelegate_26 {
public:
    int invoke4(const CMostHandle *) __asm__("FUN_08e029a0");
    int invoke5() __asm__("FUN_08e029bc");

    char m_data[4];
};

class SData {
public:
    char m_unused0[26652];
    CMostMemberDelegate_23 m_26652;
    CMostMemberDelegate_24 m_27104;
    CMostMemberDelegate_25 m_28032;
    CMostMemberDelegate_26 m_28484;
};

class CSNCNavRouteGuidanceProxy {
public:
    int requestTurnList(const CMostHandle &, int, int) __asm__("FUN_081d09c4");
};

int sendNavHdrShortMsg_0(CSNCNavRouteGuidanceProxy *, const CMostHandle *, int) __asm__("FUN_081d0924");
int sendNavHdrShortMsg_2(CSNCNavRouteGuidanceProxy *, const CMostHandle *, int) __asm__("FUN_081d0a24");
int sendNavHdrShortMsg_1(CSNCNavRouteGuidanceProxy *, const CMostHandle *, int) __asm__("FUN_081d0974");

void CNavDeviceRouteGuidanceCtrl::getRouteInfo(const CMostHandle &handle)
{
    int result = m_164->m_26652.invoke(&handle);
    sendNavHdrShortMsg_0(m_168, &handle, result);
}

void CNavDeviceRouteGuidanceCtrl::getRouteInfoEx(const CMostHandle &handle)
{
    int result = m_164->m_27104.invoke2(&handle);
    sendNavHdrShortMsg_2(m_168, &handle, result);
}

void CNavDeviceRouteGuidanceCtrl::getDestinationInfo(const CMostHandle &handle)
{
    int result = m_164->m_28032.invoke3(&handle);
    sendNavHdrShortMsg_1(m_168, &handle, result);
}

void CNavDeviceRouteGuidanceCtrl::getWaypointInfo(const CMostHandle &handle)
{
    SData *data = m_164;
    int result = data->m_28484.invoke4(&handle);
    int result2 = data->m_28484.invoke5();
    m_168->requestTurnList(handle, result, result2);
}
