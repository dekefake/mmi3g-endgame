/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SData;
class CSNCNavWPNavigationProxy;
class CMostHandle;

class CNavDeviceWPNavigationCtrl {
public:
    void requestWaypointExport(const CMostHandle &handle) __asm__("FUN_081c5e60");
    void requestWaypointGuidance(const CMostHandle &handle) __asm__("FUN_081c5f04");
    void requestWaypointImport(const CMostHandle &handle) __asm__("FUN_081c5f58");
    void requestWaypointRename(const CMostHandle &handle) __asm__("FUN_081c5f94");
    void setWaypointTrack(const CMostHandle &handle) __asm__("FUN_081c5fe8");
    void setWaypointPosition(const CMostHandle &handle) __asm__("FUN_081c601c");

    char m_unused0[164];
    SData *m_164;
    CSNCNavWPNavigationProxy *m_168;
};

class CMostForwarder_28 {
public:
    int invoke(const CMostHandle *) __asm__("FUN_08e0caac");

    char m_data0[6200];
};

class CMostMemberDelegate_49 {
public:
    int invoke2(const CMostHandle *) __asm__("FUN_08e100b8");
    int invoke3() __asm__("FUN_08e100d4");

    char m_data0[568];
};

class CMostMemberDelegate_50 {
public:
    int invoke4(const CMostHandle *) __asm__("FUN_08e10610");

    char m_data0[1444];
};

class CMostMemberDelegate_51 {
public:
    int invoke5(const CMostHandle *) __asm__("FUN_08e1106c");
    int invoke6() __asm__("FUN_08e11088");

    char m_data[4];
};

class CMostMemberDelegate_47 {
public:
    int invoke7(const CMostHandle *) __asm__("FUN_08e0f6f4");

    char m_data0[452];
};

class CMostMemberDelegate_48 {
public:
    int invoke8(const CMostHandle *) __asm__("FUN_08e0fb3c");

    char m_data0[452];
};

class SData {
public:
    char m_unused0[51772];
    CMostForwarder_28 m_51772;
    CMostMemberDelegate_47 m_57972;
    CMostMemberDelegate_48 m_58424;
    CMostMemberDelegate_49 m_58876;
    CMostMemberDelegate_50 m_59444;
    CMostMemberDelegate_51 m_60888;
};

class CSNCNavWPNavigationProxy {
public:
    int waypointDelete(const CMostHandle &, int) __asm__("FUN_081deef8");
    int waypointImport(const CMostHandle &, int, int) __asm__("FUN_081df090");
    int waypointImportCancel(const CMostHandle &, int) __asm__("FUN_081df0ec");
    int waypointExport(const CMostHandle &, int, int) __asm__("FUN_081df1a8");
    int guidanceStatus(int) __asm__("FUN_081df020");
    int guidanceTrack(int) __asm__("FUN_081df058");
};

void CNavDeviceWPNavigationCtrl::requestWaypointExport(const CMostHandle &handle)
{
    int result = m_164->m_51772.invoke(&handle);
    m_168->waypointDelete(handle, result);
}

void CNavDeviceWPNavigationCtrl::requestWaypointGuidance(const CMostHandle &handle)
{
    SData *data = m_164;
    int result = data->m_58876.invoke2(&handle);
    int result2 = data->m_58876.invoke3();
    m_168->waypointImport(handle, result, result2);
}

void CNavDeviceWPNavigationCtrl::requestWaypointImport(const CMostHandle &handle)
{
    int result = m_164->m_59444.invoke4(&handle);
    m_168->waypointImportCancel(handle, result);
}

void CNavDeviceWPNavigationCtrl::requestWaypointRename(const CMostHandle &handle)
{
    SData *data = m_164;
    int result = data->m_60888.invoke5(&handle);
    int result2 = data->m_60888.invoke6();
    m_168->waypointExport(handle, result, result2);
}

void CNavDeviceWPNavigationCtrl::setWaypointTrack(const CMostHandle &handle)
{
    int result = m_164->m_57972.invoke7(&handle);
    m_168->guidanceStatus(result);
}

void CNavDeviceWPNavigationCtrl::setWaypointPosition(const CMostHandle &handle)
{
    int result = m_164->m_58424.invoke8(&handle);
    m_168->guidanceTrack(result);
}
