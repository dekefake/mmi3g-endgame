/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

#pragma interface

class CSGNavAppListener2;
class CSGNavAppListener;

class CSGNavAppStub {
public:
    void set3(const int &) __asm__("FUN_081745e4");
    void set2(const int &) __asm__("FUN_081750e8");
    void set(const int &) __asm__("FUN_08175164");
};

class CSGNavApp {
public:
    void aDR(const int &mode) __asm__("FUN_08129600");
    void dBG(const int &value) __asm__("FUN_08129768");
    void oUT(const int &language) __asm__("FUN_0812a970");
    void oUT2(const int &loadStatus) __asm__("FUN_0812aa58");
    void onOff(const int &resume) __asm__("FUN_0812c0b8");
    void oUT3(const int &mode) __asm__("FUN_0812da74");

    int m_pad[5];
    CSGNavAppStub m_navAppStub;
    int m_pad2[1187];
    CSGNavAppListener *m_navAppListener;
    int m_pad3[5];
    CSGNavAppListener2 *m_navAppListener2;
};

class CSGNavAppListener {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3(const int *);
};

class CSGNavAppListener2 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3(const int *);
    virtual void v4(const int *);
};

extern const CHBTraceInfo tracePOIOUT __asm__("d_09a6ce80");
extern const CHBTraceInfo traceOnOffIN __asm__("d_09a6cea4");
extern const CHBTraceInfo traceETCOUT __asm__("d_09a6cec8");
extern const CHBTraceInfo traceDBGIN __asm__("d_09a6cf04");
extern const CHBTraceInfo traceADRIN __asm__("d_09a6cf1c");
extern const char sReceivedADRSetModeMode[] __asm__("s_093ed7a8");
extern const char sReceivedDBGSetETCIsOperableB[] __asm__("s_093ed800");
extern const char sSetETCLanguageTo[] __asm__("s_093ee158");
extern const char sSetETCLanguageLoadStatusTo[] __asm__("s_093ee198");
extern const char sReceivedOnOffResumeGuidanceResume[] __asm__("s_093eeccc");
extern const char sSetPOIModeTo[] __asm__("s_093ef958");

const char *navLanguageName(int) __asm__("FUN_08339a64");
const char *languageLoadStatusName(int) __asm__("FUN_08339b54");
const char *adrModeName(int) __asm__("FUN_0833a268");
int handle(int) __asm__("FUN_0833a2a8");

void CSGNavApp::aDR(const int &mode)
{
    CHBTrace trace(&traceADRIN);
    if (trace.isEnabled(64))
        trace.debug(sReceivedADRSetModeMode, adrModeName(mode), mode);
    CSGNavAppListener *navAppListener = m_navAppListener;
    navAppListener->v3(&mode);
}

void CSGNavApp::dBG(const int &value)
{
    CHBTrace trace(&traceDBGIN);
    if (trace.isEnabled(64))
        trace.debug(sReceivedDBGSetETCIsOperableB, value);
    CSGNavAppListener2 *navAppListener = m_navAppListener2;
    navAppListener->v3(&value);
}

void CSGNavApp::oUT(const int &language)
{
    CHBTrace trace(&traceETCOUT);
    if (trace.isEnabled(64))
        trace.debug(sSetETCLanguageTo, navLanguageName(language), language);
    m_navAppStub.set(language);
}

void CSGNavApp::oUT2(const int &loadStatus)
{
    CHBTrace trace(&traceETCOUT);
    if (trace.isEnabled(64))
        trace.debug(sSetETCLanguageLoadStatusTo, languageLoadStatusName(loadStatus), loadStatus);
    m_navAppStub.set2(loadStatus);
}

void CSGNavApp::onOff(const int &resume)
{
    CHBTrace trace(&traceOnOffIN);
    if (trace.isEnabled(64))
        trace.debug(sReceivedOnOffResumeGuidanceResume, resume);
    CSGNavAppListener2 *navAppListener = m_navAppListener2;
    navAppListener->v4(&resume);
}

void CSGNavApp::oUT3(const int &mode)
{
    CHBTrace trace(&tracePOIOUT);
    if (trace.isEnabled(64))
        trace.debug(sSetPOIModeTo, handle(mode), mode);
    m_navAppStub.set3(mode);
}
