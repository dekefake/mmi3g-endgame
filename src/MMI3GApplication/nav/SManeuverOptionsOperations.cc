/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CGrmDbmJob;
class CHBTimer;
class CMostHandle;
class CNavDevicePositioningCtrl;
class CNavDevicePositioningCtrlItem;
class CSNCNavRouteGuidanceImpl;
class CSNCNavRouteGuidanceImplData;

class CNavDevicePositioningCtrl {
public:
    void searchPosition(const CMostHandle &handle) __asm__("FUN_081c0900");

    int m_0[42];
    CNavDevicePositioningCtrlItem *m_168;
    int m_172;
};

class CNavDevicePositioningCtrlItem {
public:
    void doSearchPosition(const CMostHandle &) __asm__("FUN_081d63f0");
};

class CSNCNavRouteGuidanceImplData {
public:
    int m_0[5];
    CHBTimer *m_20;
};

class CHBTimer {
public:
    bool operator==(const CHBTimer &other) const __asm__("FUN_080949b0");

    int m_0;
};

class CSNCNavRouteGuidanceImpl {
public:
    void readRingSpeicher(CSNCNavRouteGuidanceImplData *data) __asm__("FUN_081ee6f4");
    void checkMessages() __asm__("FUN_081ee570");
    static void startNotification() __asm__("FUN_081ee6c4");

    int m_0[149];
    CHBTimer m_596;
};

class CGrmDbmJob {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual int vf24();
    virtual int vf28();
    void jobCallback() __asm__("FUN_0820c6cc");
    void setJobReturnStatus(int status, int error) __asm__("FUN_0820c688");
};

int isAltitudeValid(int *, const CMostHandle &) __asm__("FUN_08e24210");

void CNavDevicePositioningCtrl::searchPosition(const CMostHandle &handle)
{
    if (isAltitudeValid(&m_172, handle))
        m_168->doSearchPosition(handle);
}

void CSNCNavRouteGuidanceImpl::readRingSpeicher(CSNCNavRouteGuidanceImplData *data)
{
    if (data->m_20->operator==(m_596)) {
        startNotification();
        checkMessages();
    }
}

void CGrmDbmJob::jobCallback()
{
    if (this) {
        int value = vf24();
        setJobReturnStatus(value, vf28());
    }
}
