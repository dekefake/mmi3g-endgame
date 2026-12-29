/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CTmcSiriusStateEvent {
public:
    int TMC_SiriusNotSubscribed(int, int value, int value2) __asm__("FUN_0826efe0");
    int TMC_SiriusSubscribed(int, int value, int value2) __asm__("FUN_0826f024");
    int TMC_SiriusSubscribedNewMessages(int, int value, int value2) __asm__("FUN_0826f0dc");
};

class CRouteTrace {
public:
    void print(const char *, ...) __asm__("FUN_08e832b0");
};

class CTmcSiriusStateEventData {
public:
    int m_pad[2];
    int m_value;
    int m_pad2[68];
};

extern CRouteTrace g_routeTrace __asm__("d_09c90940");
extern const char sCTmcSiriusStateEventTMCSiriusNotSubscribed[] __asm__("s_09431e7c");
extern const char sCTmcSiriusStateEventTMCSiriusSubscribed[] __asm__("s_09431eac");
extern const char sCTmcSiriusStateEventTMCSiriusSubscribedNewMessag[] __asm__("s_09431ed8");

int handle(CTmcSiriusStateEvent *, CTmcSiriusStateEventData *) __asm__("FUN_0826efb0");

int CTmcSiriusStateEvent::TMC_SiriusNotSubscribed(int, int value, int value2)
{
    CTmcSiriusStateEventData tmcSiriusStateEventData;
    tmcSiriusStateEventData.m_value = 1;
    g_routeTrace.print(sCTmcSiriusStateEventTMCSiriusNotSubscribed, value, value2);
    return handle(this, &tmcSiriusStateEventData);
}

int CTmcSiriusStateEvent::TMC_SiriusSubscribed(int, int value, int value2)
{
    CTmcSiriusStateEventData tmcSiriusStateEventData;
    tmcSiriusStateEventData.m_value = 2;
    g_routeTrace.print(sCTmcSiriusStateEventTMCSiriusSubscribed, value, value2);
    return handle(this, &tmcSiriusStateEventData);
}

int CTmcSiriusStateEvent::TMC_SiriusSubscribedNewMessages(int, int value, int value2)
{
    CTmcSiriusStateEventData tmcSiriusStateEventData;
    tmcSiriusStateEventData.m_value = 3;
    g_routeTrace.print(sCTmcSiriusStateEventTMCSiriusSubscribedNewMessag, value, value2);
    return handle(this, &tmcSiriusStateEventData);
}
