/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN13CGNavDevEventC1Ei=0x08d7b97c _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

enum { TRACE_DEBUG = 64, EVENT_NEW_ROUTE = 7, CALCULATION_FINISHED = 1 };

extern const CHBTraceInfo traceTopicRTMain __asm__("d_09d0f4ec");
extern const CHBTraceInfo traceNavigationTopicRG __asm__("d_09d0f510");
extern const CHBTraceInfo traceNavigationTopicAFA __asm__("d_09d0f584");
extern const CHBTraceInfo traceGetChildsCommand __asm__("d_09d0f794");
extern const CHBTraceInfo traceNavigationTopicRRD __asm__("d_09d0f7f4");
extern const char newRouteText[] __asm__("s_0983e138");
extern const char clearStartPositionText[] __asm__("s_0983f580");
extern const char activityFormat[] __asm__("s_0983fb38");
extern const char channelNotAvailableFormat[] __asm__("s_09841604");
extern const char channelAcknowledgeFormat[] __asm__("s_09841658");
extern const char abortCommandText[] __asm__("s_098482a8");
extern const char calculateStateFormat[] __asm__("s_09849ce4");

struct CGNavDevEvent {
    CGNavDevEvent(int kind);

    int m_0[3];
};

class CGNavDevRTMain {
public:
    virtual ~CGNavDevRTMain();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void processEvent(const CGNavDevEvent &event);
    void sendNewRoute() __asm__("FUN_08d6c710");

private:
    int m_4;
};

class CGNavDevRG {
public:
    virtual ~CGNavDevRG();
    void clearStartPosition() __asm__("FUN_08d72b74");

private:
    int m_4[7];
    int m_startPosition;
};

class CGNavDevRRdMonitor {
public:
    virtual ~CGNavDevRRdMonitor();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot30();
    virtual void slot31();
    virtual void slot32();
    virtual void slot33();
    virtual void slot34();
    virtual void slot35();
    virtual void slot36();
    virtual void slot37();
    virtual void slot38();
    virtual void slot39();
    virtual void slot40();
    virtual void slot41();
    virtual void slot42();
    virtual void slot43();
    virtual void slot44();
    virtual void slot45();
    virtual void slot46();
    virtual void slot47();
    virtual void slot48();
    virtual void slot49();
    virtual void cancel();
    void setActivity(int isActive) __asm__("FUN_08d73a58");

private:
    int m_4[40];
    int m_isActive;
    int m_isCancelExpected;
};

class CGNavDevAFA {
public:
    virtual ~CGNavDevAFA();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void openChannel(int channel);
    void acknowledgeChannel(int channel) __asm__("FUN_08d7a798");

private:
    int m_4[7];
    void *m_amClient;
};

class CGNavDevRTGetChildsCommand {
public:
    virtual ~CGNavDevRTGetChildsCommand();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void finish();
    void abort() __asm__("FUN_08d8d630");

private:
    int m_4;
};

class CGNavDevRRD {
public:
    virtual ~CGNavDevRRD();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void sendResult();
    void setCalculateState(int state) __asm__("FUN_08d94910");

private:
    int m_4[42];
    int m_calculateState;
};

void CGNavDevRTMain::sendNewRoute()
{
    CHBTrace trace(&traceTopicRTMain);
    if (trace.isEnabled(TRACE_DEBUG))
        trace.debug(newRouteText);
    CGNavDevEvent event(EVENT_NEW_ROUTE);
    processEvent(event);
}

void CGNavDevRG::clearStartPosition()
{
    CHBTrace trace(&traceNavigationTopicRG);
    if (trace.isEnabled(TRACE_DEBUG))
        trace.debug(clearStartPositionText);
    m_startPosition = 0;
}

void CGNavDevRRdMonitor::setActivity(int isActive)
{
    CHBTrace trace(&traceNavigationTopicRG);
    m_isActive = isActive;
    if (trace.isEnabled(TRACE_DEBUG))
        trace.debug(activityFormat, m_isActive, m_isCancelExpected);
    if (!m_isActive && m_isCancelExpected == 1) {
        m_isCancelExpected = 0;
        cancel();
    }
}

void CGNavDevAFA::acknowledgeChannel(int channel)
{
    CHBTrace trace(&traceNavigationTopicAFA);
    if (m_amClient) {
        trace.error(channelNotAvailableFormat, channel);
    } else {
        if (trace.isEnabled(TRACE_DEBUG))
            trace.debug(channelAcknowledgeFormat, channel);
        openChannel(channel);
    }
}

void CGNavDevRTGetChildsCommand::abort()
{
    CHBTrace trace(&traceGetChildsCommand);
    if (trace.isEnabled(TRACE_DEBUG))
        trace.debug(abortCommandText);
    finish();
}

void CGNavDevRRD::setCalculateState(int state)
{
    CHBTrace trace(&traceNavigationTopicRRD);
    if (trace.isEnabled(TRACE_DEBUG))
        trace.debug(calculateStateFormat, state);
    m_calculateState = state;
    if (state == CALCULATION_FINISHED)
        sendResult();
}
