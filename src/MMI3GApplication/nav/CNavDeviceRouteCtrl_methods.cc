/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SData;
class CSNCNavRouteProxy;
class CMostHandle;

class CNavDeviceRouteCtrl {
public:
    void setRouteCriteria() __asm__("FUN_081be578");
    void requestRouteStop(const CMostHandle &handle) __asm__("FUN_081be740");
    void requestRouteSwitch(const CMostHandle &handle) __asm__("FUN_081be794");
    void requestDeviationInfo(const CMostHandle &handle) __asm__("FUN_081be874");
    void requestSegmentsCancel(const CMostHandle &handle) __asm__("FUN_081be8b0");
    void requestTripStore(const CMostHandle &handle) __asm__("FUN_081be9e8");
    void requestTripExport(const CMostHandle &handle) __asm__("FUN_081beae8");

    char m_unused0[164];
    SData *m_164;
    CSNCNavRouteProxy *m_168;
};

class CRouteCriteriaProperty {
public:
    int getUint8() __asm__("FUN_08e04e74");

    char m_data0[32764];
};

class CRouteStopProperty {
public:
    int value() __asm__("FUN_08e04754");

    char m_data0[1468];
};

class CNavDeviceMember23304 {
public:
    int value() __asm__("FUN_08e005f4");

    char m_data0[2048];
};

class CNavDeviceMember68148 {
public:
    int value() __asm__("FUN_08e14490");

    char m_data0[12012];
};

class CSegmentsCancelProperty {
public:
    int value() __asm__("FUN_08e1415c");

    char m_data0[404];
};

class CNavDeviceMember25352 {
public:
    int value() __asm__("FUN_08e01074");
    int value380() __asm__("FUN_08e01090");

    char m_data0[8160];
};

class CMostForwarder_37 {
public:
    int invoke8(const CMostHandle *) __asm__("FUN_08e19bdc");

    char m_data[4];
};

class SData {
public:
    char m_unused0[23304];
    CNavDeviceMember23304 m_23304;
    CNavDeviceMember25352 m_25352;
    CRouteStopProperty m_33512;
    CRouteCriteriaProperty m_34980;
    CSegmentsCancelProperty m_67744;
    CNavDeviceMember68148 m_68148;
    CMostForwarder_37 m_80160;
};

class CSNCNavRouteProxy {
public:
    int progressNotification(int) __asm__("FUN_081d30b4");
    int routeDelete(const CMostHandle &, int) __asm__("FUN_081d3024");
    int routeStop(const CMostHandle &, int) __asm__("FUN_081d30ec");
    int deviationCancel(const CMostHandle &, int) __asm__("FUN_081d31a8");
    int deviationAccept(const CMostHandle &, int) __asm__("FUN_081d31f8");
    int routeActivation(const CMostHandle &, int, int) __asm__("FUN_081d32ec");
};

int sendNavHdrExtObjMsg_0(CSNCNavRouteProxy *, const CMostHandle *, int) __asm__("FUN_081d338c");

void CNavDeviceRouteCtrl::setRouteCriteria()
{
    int result = m_164->m_34980.getUint8();
    m_168->progressNotification(result);
}

void CNavDeviceRouteCtrl::requestRouteStop(const CMostHandle &handle)
{
    int result = m_164->m_33512.value();
    m_168->routeDelete(handle, result);
}

void CNavDeviceRouteCtrl::requestRouteSwitch(const CMostHandle &handle)
{
    int result = m_164->m_23304.value();
    m_168->routeStop(handle, result);
}

void CNavDeviceRouteCtrl::requestDeviationInfo(const CMostHandle &handle)
{
    int result = m_164->m_68148.value();
    m_168->deviationCancel(handle, result);
}

void CNavDeviceRouteCtrl::requestSegmentsCancel(const CMostHandle &handle)
{
    int result = m_164->m_67744.value();
    m_168->deviationAccept(handle, result);
}

void CNavDeviceRouteCtrl::requestTripStore(const CMostHandle &handle)
{
    SData *data = m_164;
    int result = data->m_25352.value();
    int result2 = data->m_25352.value380();
    m_168->routeActivation(handle, result, result2);
}

void CNavDeviceRouteCtrl::requestTripExport(const CMostHandle &handle)
{
    int result = m_164->m_80160.invoke8(&handle);
    sendNavHdrExtObjMsg_0(m_168, &handle, result);
}
