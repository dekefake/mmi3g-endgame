/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 _ZN14CSwdlEventItemC1EiiiRK9CHBStringS2_ii=0x0863a360 _ZN14CSwdlEventItemD1Ev=0x0863a324 _ZN16CSwdlScopeLoggerC1ERK9CHBString=0x0862383c _ZN16CSwdlScopeLoggerD1Ev=0x08623850 _ZN12CSwdlVersionD1Ev=0x08609ae0 _ZN15CSwdlStringViewC1EPKv=0x08609b84 */
#pragma interface
#include "CHBString.h"
#include "CHBTrace.h"

class CSwdlEventSink {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void dispatch();
};

struct CSwdlEventItem {
    int m_words[11];
    CSwdlEventItem(int a, int b, int c, const CHBString &s1, const CHBString &s2, int d, int e);
    ~CSwdlEventItem();
    CSwdlEventSink *sink() __asm__("FUN_08612d84");
};

struct CSwdlScopeLogger {
    int m_state;
    CSwdlScopeLogger(const CHBString &label);
    ~CSwdlScopeLogger();
};

struct CSwdlVersion {
    int m_words[3];
    ~CSwdlVersion();
};

struct CSwdlStringView {
    CSwdlStringView(const void *);
    ~CSwdlStringView();
    int m_ptr;
};

extern const char kSwdlEmptyLabelA[] __asm__("d_095a5a54");
extern const char kSwdlEmptyLabelB[] __asm__("d_095a9218");

void swdlTriggerEvent4() __asm__("FUN_08612dbc");
void swdlTriggerEvent4()
{
    CSwdlEventItem(4, 0, 0, CHBString(kSwdlEmptyLabelA), CHBString(kSwdlEmptyLabelA), 0, 0).sink()->dispatch();
}

void swdlTriggerEvent2() __asm__("FUN_08612e48");
void swdlTriggerEvent2()
{
    CSwdlEventItem(2, 0, 0, CHBString(kSwdlEmptyLabelA), CHBString(kSwdlEmptyLabelA), 0, 0).sink()->dispatch();
}

void swdlTriggerEvent5(int unused, int arg) __asm__("FUN_086139d8");
void swdlTriggerEvent5(int unused, int arg)
{
    CSwdlEventItem(5, 0, arg, CHBString(kSwdlEmptyLabelA), CHBString(kSwdlEmptyLabelA), 0, 0).sink()->dispatch();
}

void swdlTriggerRebootPanel(char *sub) __asm__("FUN_0862dae0");
void swdlDevCtrlTriggerReboot(char *self) __asm__("FUN_0862bf24");
void swdlDevCtrlTriggerReboot(char *self)
{
    swdlTriggerRebootPanel(self + 0x1f0);
    CSwdlEventItem(2, 0, 0, CHBString(kSwdlEmptyLabelB), CHBString(kSwdlEmptyLabelB), 0, 0).sink()->dispatch();
}

extern const char kMsgSetNfsServer[] __asm__("s_095a8e4c");
void swdlSetNfsServerA(char *sub, int arg) __asm__("FUN_08634368");
void swdlSetNfsServerB(char *sub, int arg) __asm__("FUN_086a54e4");

extern const char kMsgSwdlUpdateParam[] __asm__("s_095a9418");
void swdlUpdateParamA(char *sub, int a, int *c) __asm__("FUN_0862d628");
void swdlUpdateParamB(char *self, int a, int c) __asm__("FUN_08625ecc");

extern const CHBTraceInfo kSwdlAbortTrace __asm__("d_09ce3318");
extern const char kMsgAbortSwUpdate[] __asm__("s_095a8e34");
void swdlAbortUpdateImpl(char *sub, int b, int c) __asm__("FUN_08634134");

void swdlReadMainUnitVersionA(char *sub) __asm__("FUN_0862d92c");
CSwdlVersion swdlReadMainUnitVersionB() __asm__("FUN_08623cd8");
const char *swdlExtractCString(CSwdlVersion *v) __asm__("FUN_08609c86");
const char *swdlExtractCStringInt(int v) __asm__("FUN_08609c86");
void swdlPublishVersion(char *sub, const CHBString &s) __asm__("FUN_0862dd50");

class CSwdlDevCtrl {
public:
    void requestSetNfsServer(int arg) __asm__("FUN_08623944");
    void requestUpdateParam(int a, int *c) __asm__("FUN_08625ff8");
    void requestAbortSwUpdate(int b, int c) __asm__("FUN_086238a8");
    void requestPublishVersion() __asm__("FUN_08623eb0");
};

void CSwdlDevCtrl::requestSetNfsServer(int arg)
{
    CSwdlScopeLogger guard((CHBString(kMsgSetNfsServer)));
    swdlSetNfsServerA((char *)this + 20, arg);
    swdlSetNfsServerB((char *)this + 0x34c, arg);
}

void CSwdlDevCtrl::requestUpdateParam(int a, int *c)
{
    CSwdlScopeLogger guard((CHBString(kMsgSwdlUpdateParam)));
    swdlUpdateParamA((char *)this + 0x1f0, a, c);
    swdlUpdateParamB((char *)this, a, *c);
}

void CSwdlDevCtrl::requestAbortSwUpdate(int b, int c)
{
    CHBTrace trace(&kSwdlAbortTrace);
    CSwdlScopeLogger guard((CHBString(kMsgAbortSwUpdate)));
    swdlAbortUpdateImpl((char *)this + 20, b, c);
}

void CSwdlDevCtrl::requestPublishVersion()
{
    char *o = (char *)this + 0x1f0;
    swdlReadMainUnitVersionA(o);
    CSwdlVersion ver = swdlReadMainUnitVersionB();
    CHBString s(swdlExtractCString(&ver));
    swdlPublishVersion(o, s);
}

extern const char kMsgPostCondition[] __asm__("s_095b2598");
extern const char kMsgPreCondition[] __asm__("s_095b2524");
void swdlReportDeviceInfo(char *target, const CHBString &a, const CHBString &b) __asm__("FUN_08632c64");

void swdlDeviceInfoPostCondition(char *self) __asm__("FUN_086549b0");
void swdlDeviceInfoPostCondition(char *self)
{
    char *o = *(char **)(self + 4) + 20;
    CHBString a(kMsgPostCondition);
    CHBString b(kMsgPostCondition);
    swdlReportDeviceInfo(o, a, b);
}

void swdlDeviceInfoPreCondition(char *self) __asm__("FUN_08654254");
void swdlDeviceInfoPreCondition(char *self)
{
    char *o = *(char **)(self + 4) + 20;
    CHBString a(kMsgPreCondition);
    CHBString b(kMsgPreCondition);
    swdlReportDeviceInfo(o, a, b);
}

extern const char kSwdlNewline[] __asm__("s_095bf7f8");
extern CHBString gSwdlLogBuffer __asm__("d_09ce4994");
void swdlAppendLogLine(char *self, const CHBString &line) __asm__("FUN_0869f0e0");
void swdlAppendLogLine(char *self, const CHBString &line)
{
    gSwdlLogBuffer.append(CHBString(kSwdlNewline) + line);
}

int swdlFindInStringList(char *list, const CHBString &item) __asm__("FUN_080af8b8");
int swdlHasEntry(char *self, int unused, int item) __asm__("FUN_086d901c");
int swdlHasEntry(char *self, int unused, int item)
{
    char *o = self + 64;
    CHBString s(swdlExtractCStringInt(item));
    return swdlFindInStringList(o, s) != -1;
}

extern const char kTimerRestartReadMeta[] __asm__("s_095ceca8");
extern const char kTimerCheckIncompleteLog[] __asm__("s_095ceccc");
extern const char kTimerCheckSvm[] __asm__("s_095cece4");
extern const char kTimerEnterMenu[] __asm__("s_095cecbc");
void swdlStartTimer(char *self, char *slot, const CHBString &name, int timeoutMs, int flag) __asm__("FUN_086ea680");

class CASWDLProcessContainerTimerEvent {
public:
    void startRestartReadMeta() __asm__("FUN_086ea6b0");
    void startCheckIncompleteLog() __asm__("FUN_086ea75c");
    void startCheckSvm() __asm__("FUN_086ea7b0");
    void startEnterMenu(int timeoutMs) __asm__("FUN_086ea704");
};

void CASWDLProcessContainerTimerEvent::startRestartReadMeta()
{
    char *o = (char *)this + 28;
    swdlStartTimer((char *)this, o, CHBString(kTimerRestartReadMeta), 5000, -1);
}

void CASWDLProcessContainerTimerEvent::startCheckIncompleteLog()
{
    char *o = (char *)this + 32;
    swdlStartTimer((char *)this, o, CHBString(kTimerCheckIncompleteLog), 10000, -1);
}

void CASWDLProcessContainerTimerEvent::startCheckSvm()
{
    char *o = (char *)this + 64;
    swdlStartTimer((char *)this, o, CHBString(kTimerCheckSvm), 45000, -1);
}

void CASWDLProcessContainerTimerEvent::startEnterMenu(int timeoutMs)
{
    char *o = (char *)this + 24;
    swdlStartTimer((char *)this, o, CHBString(kTimerEnterMenu), timeoutMs, -1);
}

int swdlCheckAudioComponent(char *target, const CHBString &name) __asm__("FUN_0875fda0");
bool swdlIsAudioComponentMissing(char *self, int item) __asm__("FUN_086997e0");
bool swdlIsAudioComponentMissing(char *self, int item)
{
    char *o = *(char **)(self + 64 + 28) + 0x1634;
    int r;
    {
        CHBString s(swdlExtractCStringInt(item));
        r = swdlCheckAudioComponent(o, s) ^ 1;
    }
    return r == 0;
}

CSwdlStringView swdlGetNameViewD4(char *self) __asm__("FUN_0868d2f8");
CSwdlStringView swdlGetNameViewD4(char *self)
{
    return CSwdlStringView(self + 0xd4);
}
