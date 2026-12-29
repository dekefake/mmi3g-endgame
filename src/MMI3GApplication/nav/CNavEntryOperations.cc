/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: .LC0=0x09925970 */
class CNavDeviceIntersectionZoomCtrl;
class CNavDeviceIntersectionZoomCtrlItem2;
class CNavDeviceIntersectionZoomCtrlItem;
class CNavDeviceIntersectionZoomCtrlMember;
class CNavDeviceJunctionData;
class CNavDeviceRouteGuidanceCtrl;
class CNavDeviceRouteGuidanceCtrlItem2;
class CNavDeviceRouteGuidanceCtrlItem;
class CNavDeviceRouteGuidanceCtrlMember;
class CNavMessageHandlers;
class CNavZoomDistance;
class CNavZoomValue;
class CPositionReliability;
class SNCUpdate;
class STraceChannel;

class CNavDeviceIntersectionZoomCtrl {
public:
    void handleZoomStart() __asm__("FUN_081c3590");

    int m_0[41];
    CNavDeviceIntersectionZoomCtrlItem *m_164;
    CNavDeviceIntersectionZoomCtrlItem2 *m_168;
};

class CNavDeviceIntersectionZoomCtrlMember {
public:
    bool sendTarget(int target)
    {
        setTarget(target);
        send();
        return true;
    }
    int send() __asm__("FUN_08099b1a");
    void setTarget(int target) __asm__("FUN_08099c64");
    int doHandleZoomStart(unsigned short) __asm__("FUN_08e098b0");
    int doHandleZoomStart2(int) __asm__("FUN_08e09908");
    int doHandleZoomStart3(int) __asm__("FUN_08e09960");
    int doHandleZoomStart4(int) __asm__("FUN_08e099b8");

    int m_0;
};

class CNavDeviceIntersectionZoomCtrlItem {
public:
    int m_0[11234];
    CNavDeviceIntersectionZoomCtrlMember m_44936;
};

class CNavZoomDistance {
public:
    unsigned short value() const { return m_0; }

    unsigned short m_0;
};

class CNavZoomValue {
public:
    int value() const { return m_0; }

    int m_0;
};

class CNavDeviceIntersectionZoomCtrlItem2 {
public:
    int m_0[44];
    CNavZoomValue m_176;
    int m_180[2];
    CNavZoomDistance m_188;
    CNavZoomValue m_192;
    CNavZoomValue m_196;
    CNavZoomValue m_200;
};

class CNavDeviceJunctionData {
public:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CNavDeviceRouteGuidanceCtrl {
public:
    void updateJunctionView(const SNCUpdate &update) __asm__("FUN_081bd684");

    int m_0[41];
    CNavDeviceRouteGuidanceCtrlItem *m_164;
    CNavDeviceRouteGuidanceCtrlItem2 *m_168;
};

class CNavDeviceRouteGuidanceCtrlMember {
public:
    bool updateJunctionView4(int value)
    {
        if (!doUpdateJunctionView4(value))
            return false;
        send();
        return true;
    }
    int send() __asm__("FUN_08099b1a");
    int doUpdateJunctionView(int) __asm__("FUN_08e0698c");
    int doUpdateJunctionView2(int) __asm__("FUN_08e069e4");
    int doUpdateJunctionView3(int) __asm__("FUN_08e06a3c");
    int doUpdateJunctionView4(int) __asm__("FUN_08e06a94");

    int m_0;
};

class CNavDeviceRouteGuidanceCtrlItem {
public:
    int m_0[9919];
    CNavDeviceRouteGuidanceCtrlMember m_39676;
};

class CNavDeviceRouteGuidanceCtrlItem2 {
public:
    int m_0[102];
    CNavDeviceJunctionData m_408;
};

class CNavMessageHandlers {
public:
    int tmcNextTable(char *value, char *value2, char *value3) __asm__("FUN_08ea485c");

    int m_0;
    int m_4;
};

class CPositionReliability {
public:
    int property() const __asm__("FUN_08f3c404");

    int m_0[2];
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
};

class STraceChannel {
public:
    void print(const char *format, ...) __asm__("FUN_08e832b0");
};

int databaseSession() __asm__("FUN_08ea45cc");
int tmcNextTable(CNavMessageHandlers *, char *, char *, char *) __asm__("FUN_08ea47b4");

extern STraceChannel sotWarning __asm__("d_09d6fc18");

void CNavDeviceRouteGuidanceCtrl::updateJunctionView(const SNCUpdate &update)
{
    CNavDeviceJunctionData &data = m_168->m_408;
    CNavDeviceRouteGuidanceCtrlMember &control = m_164->m_39676;
    control.doUpdateJunctionView(data.m_0);
    control.doUpdateJunctionView2(data.m_4);
    control.doUpdateJunctionView3(data.m_8);
    control.updateJunctionView4(data.m_12);
}

void CNavDeviceIntersectionZoomCtrl::handleZoomStart()
{
    CNavDeviceIntersectionZoomCtrlMember &control = m_164->m_44936;
    if (control.doHandleZoomStart(m_168->m_188.value()) && control.doHandleZoomStart2(m_168->m_192.value())) {
        control.doHandleZoomStart3(m_168->m_196.value());
        control.doHandleZoomStart4(m_168->m_200.value());
        if (m_168->m_176.value()) {
            control.sendTarget(m_168->m_176.value());
        }
    }
}

int CNavMessageHandlers::tmcNextTable(char *value, char *value2, char *value3)
{
    int result;
    if (this) {
        m_4 = -1;
        m_0 = databaseSession();
        result = ::tmcNextTable(this, value, value2, value3);
    } else {
        result = -1;
    }
    return result;
}

int CPositionReliability::property() const
{
    int property = 0;
    if (m_8)
        property |= 32768;
    if (m_12)
        property |= 8192;
    if (m_16 == 1)
        property |= 4096;
    if (m_20 == 1)
        property |= 2048;
    if (m_24)
        property |= 1024;
    if (m_28)
        property |= 512;
    sotWarning.print("CPositionReliability::GetMostproperty: lValue = 0x0%lX", property);
    return property;
}
