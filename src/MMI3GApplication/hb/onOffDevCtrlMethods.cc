/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#pragma interface
#include "CHBTrace.h"

extern const CHBTraceInfo traceFlushIrcFiles __asm__("d_09ce2bb4");
extern const char sFlushIrcFiles[] __asm__("s_0959cdcc");
extern const CHBTraceInfo traceRestartFromOff __asm__("d_09ce2ca4");
extern const char sRestartFromOff[] __asm__("s_0959d578");
extern const CHBTraceInfo traceCriticalShutdown __asm__("d_09ce2c14");
extern const char sCriticalShutdown[] __asm__("s_0959d960");
extern const CHBTraceInfo traceShutdownMode __asm__("d_09ce2be4");
extern const CHBTraceInfo traceRequestShutdown __asm__("d_09ce2bd8");

char *getIrcFileHandle() __asm__("FUN_090287f8");
int flushIrcHandle(char *handle) __asm__("FUN_09028860");
void setOnOffHardwareMode(unsigned char channel, int a, int b) __asm__("FUN_090278a4");

class COnOffCriticalTarget {
public:
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfc();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void setCriticalShutdown(int inProgress);
};

class COnOffDevCtrlBase {
public:
    virtual void baseVf0();

    char m_4[16];
};

class COnOffDevCtrl : public COnOffDevCtrlBase, public COnOffCriticalTarget {
public:
    void setPowerFlag(int enabled) __asm__("FUN_085fdd98");
    void triggerShutdown(int mode) __asm__("FUN_085fe5d8");
    void notifyPowerChange(int mode) __asm__("FUN_085fe620");

    void flushIrcFiles() __asm__("FUN_085fe668");
    void requestRestartFromOff() __asm__("FUN_085fefdc");
    void requestSetCriticalShutdownInProgress(const int &inProgress) __asm__("FUN_085ff714");
    void setShutdownMode() __asm__("FUN_085ff830");
    void requestShutdown(const int &active) __asm__("FUN_085ff888");

private:
    char m_pad[0x130 - 20 - sizeof(COnOffCriticalTarget)];
    int m_restartPending;
    int m_shutdownActive;
    char m_pad2[15];
    unsigned char m_restartChannel;
    char m_pad3[3];
    unsigned char m_shutdownChannel;
};

void COnOffDevCtrl::flushIrcFiles()
{
    CHBTrace trace(&traceFlushIrcFiles);
    char *handle = getIrcFileHandle();
    flushIrcHandle(handle);
    trace.info(sFlushIrcFiles, handle);
}

void COnOffDevCtrl::requestRestartFromOff()
{
    CHBTrace trace(&traceRestartFromOff);
    trace.info(sRestartFromOff);
    setPowerFlag(0);
    setOnOffHardwareMode(m_restartChannel, 0, 0);
    m_restartPending = 0;
}

void COnOffDevCtrl::requestSetCriticalShutdownInProgress(const int &inProgress)
{
    CHBTrace trace(&traceCriticalShutdown);
    trace.info(sCriticalShutdown, inProgress);
    setCriticalShutdown(inProgress);
}

void COnOffDevCtrl::setShutdownMode()
{
    CHBTrace trace(&traceShutdownMode);
    m_shutdownActive = 1;
    m_shutdownChannel = 13;
    notifyPowerChange(2);
}

void COnOffDevCtrl::requestShutdown(const int &active)
{
    CHBTrace trace(&traceRequestShutdown);
    if (active)
        triggerShutdown(13);
    else
        triggerShutdown(12);
}
