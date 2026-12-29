/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBString.h"
#include "CHBTrace.h"

#pragma interface

class CHBTraceArg;

class CDataDisplayPresCtrlListener {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4(const int &);
};

class CDataDisplayPresCtrlBase {
public:
    virtual void update();

    int m_pad[4];
};

class CDataDisplayPresCtrl : public CDataDisplayPresCtrlBase, public CDataDisplayPresCtrlListener {
public:
    void onCombiOn() __asm__("FUN_088bcd64");
    static int drawDistBar() __asm__("FUN_088bdd84");
    static int drawTitleLine() __asm__("FUN_088bdf18");
    static int drawSteetName() __asm__("FUN_088be498");
    static int drawSteetName2() __asm__("FUN_088be540");
    static int drawETA() __asm__("FUN_088be5e8");
    static int drawDTD() __asm__("FUN_088be690");
    int m_pad2[101];
    int m_value;
    int m_value2;
    int m_pad3[73];
    signed char m_flag;
};

class CHBTraceCommand {
public:
    void getArg(CHBTraceArg &, const int &) __asm__("FUN_0807c07c");
    void getArg2(CHBTraceArg &, CHBString &) __asm__("FUN_0807c09c");
};

class CDataDisplayProxy {
public:
    void drawRGIName(CHBString &) __asm__("FUN_09172238");
};

extern CDataDisplayProxy *g_dataDisplayProxy __asm__("d_09a5028c");
extern CHBTraceArg g_traceArg6 __asm__("d_09d00990");
extern CHBTraceCommand g_traceCommand6 __asm__("d_09d009a0");
extern CHBTraceArg g_traceArg5 __asm__("d_09d009bc");
extern CHBTraceCommand g_traceCommand5 __asm__("d_09d009cc");
extern CHBTraceArg g_traceArg4 __asm__("d_09d009e8");
extern CHBTraceCommand g_traceCommand4 __asm__("d_09d009f8");
extern CHBTraceArg g_traceArg3 __asm__("d_09d00a14");
extern CHBTraceCommand g_traceCommand3 __asm__("d_09d00a24");
extern CHBTraceArg g_traceArg2 __asm__("d_09d00b40");
extern CHBTraceCommand g_traceCommand2 __asm__("d_09d00b50");
extern CHBTraceArg g_traceArg __asm__("d_09d00ba8");
extern CHBTraceCommand g_traceCommand __asm__("d_09d00bb8");
extern const CHBTraceInfo traceDrawDTDProxy __asm__("d_09d00d34");
extern const CHBTraceInfo traceDrawETAProxy __asm__("d_09d00d40");
extern const CHBTraceInfo traceDrawDistToManeuverProxy __asm__("d_09d00d4c");
extern const CHBTraceInfo traceDrawStreetNameProxy __asm__("d_09d00d58");
extern const CHBTraceInfo traceDrawTitleLineProxy __asm__("d_09d00d94");
extern const CHBTraceInfo traceDrawDistanceBarProxy __asm__("d_09d00dac");
extern const CHBTraceInfo traceGetCursorByte __asm__("d_09d00e54");
extern const CHBTraceInfo traceProcessSetCombiToOn __asm__("d_09d00f20");
extern const char sDDCursorByte[] __asm__("s_0969940c");
extern const char sDDSetCombiToOnCOMBIPOWERSTATEON[] __asm__("s_09699480");
extern const char sDDNOProxy[] __asm__("s_0969989c");
extern const char sDDPointerValid[] __asm__("s_0969995c");
extern const char sDDDrawDistBar[] __asm__("s_09699998");
extern const char sDDDrawTitleLine[] __asm__("s_096999d4");
extern const char sDDDrawSteetName[] __asm__("s_09699a74");
extern const char sDDDrawETA[] __asm__("s_09699a88");
extern const char sDDDrawDTD[] __asm__("s_09699a98");

int ddCheckProxy() __asm__("FUN_088bd8d4");
void handle(CDataDisplayProxy *, signed char) __asm__("FUN_09172200");
void handle3(CDataDisplayProxy *, CHBString *) __asm__("FUN_0917227c");
void handle4(CDataDisplayProxy *, CHBString *) __asm__("FUN_091722c0");
void handle5(CDataDisplayProxy *, CHBString *) __asm__("FUN_09172304");
void handle2(CDataDisplayProxy *, CHBString *) __asm__("FUN_0917239c");
unsigned char ddpArrows(int value, int value2) __asm__("FUN_088bcba4");

unsigned char ddpArrows(int value, int value2)
{
    unsigned char byte = 0;
    CHBTrace trace(&traceGetCursorByte);
    if (value)
        byte = 1;
    unsigned char result = byte;
    if (value2)
        byte = result + 2;
    trace.info(sDDCursorByte, byte);
    return byte;
}

void CDataDisplayPresCtrl::onCombiOn()
{
    CHBTrace trace(&traceProcessSetCombiToOn);
    trace.warning(sDDSetCombiToOnCOMBIPOWERSTATEON);
    m_flag = 0;
    m_value = 1;
    m_value2 = 1;
    v4(2);
}

int CDataDisplayPresCtrl::drawDistBar()
{
    CHBTrace trace(&traceDrawDistanceBarProxy);
    trace.info(sDDDrawDistBar);
    if (ddCheckProxy() == 1) {
        trace.info(sDDPointerValid);
        int value = 0;
        g_traceCommand.getArg(g_traceArg, value);
        handle(g_dataDisplayProxy, value);
    } else {
        trace.info(sDDNOProxy);
    }
    return 0;
}

int CDataDisplayPresCtrl::drawTitleLine()
{
    CHBTrace trace(&traceDrawTitleLineProxy);
    trace.info(sDDDrawTitleLine);
    if (ddCheckProxy() == 1) {
        trace.info(sDDPointerValid);
        CHBString string;
        g_traceCommand2.getArg2(g_traceArg2, string);
        handle2(g_dataDisplayProxy, &string);
    } else {
        trace.info(sDDNOProxy);
    }
    return 0;
}

int CDataDisplayPresCtrl::drawSteetName()
{
    CHBTrace trace(&traceDrawStreetNameProxy);
    trace.info(sDDDrawSteetName);
    if (ddCheckProxy() == 1) {
        trace.info(sDDPointerValid);
        CHBString string;
        g_traceCommand3.getArg2(g_traceArg3, string);
        g_dataDisplayProxy->drawRGIName(string);
    } else {
        trace.info(sDDNOProxy);
    }
    return 0;
}

int CDataDisplayPresCtrl::drawSteetName2()
{
    CHBTrace trace(&traceDrawDistToManeuverProxy);
    trace.info(sDDDrawSteetName);
    if (ddCheckProxy() == 1) {
        trace.info(sDDPointerValid);
        CHBString string;
        g_traceCommand4.getArg2(g_traceArg4, string);
        handle3(g_dataDisplayProxy, &string);
    } else {
        trace.info(sDDNOProxy);
    }
    return 0;
}

int CDataDisplayPresCtrl::drawETA()
{
    CHBTrace trace(&traceDrawETAProxy);
    trace.info(sDDDrawETA);
    if (ddCheckProxy() == 1) {
        trace.info(sDDPointerValid);
        CHBString string;
        g_traceCommand5.getArg2(g_traceArg5, string);
        handle4(g_dataDisplayProxy, &string);
    } else {
        trace.info(sDDNOProxy);
    }
    return 0;
}

int CDataDisplayPresCtrl::drawDTD()
{
    CHBTrace trace(&traceDrawDTDProxy);
    trace.info(sDDDrawDTD);
    if (ddCheckProxy() == 1) {
        trace.info(sDDPointerValid);
        CHBString string;
        g_traceCommand6.getArg2(g_traceArg6, string);
        handle5(g_dataDisplayProxy, &string);
    } else {
        trace.info(sDDNOProxy);
    }
    return 0;
}
