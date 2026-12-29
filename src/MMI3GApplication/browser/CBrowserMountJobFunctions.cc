/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZdlPv=0x0807e414 _ZN18CBrowserActivationD1Ev=0x0881f290 _ZN22CBrowserMediumLanguageD1Ev=0x0881f6a8 _ZN22CBrowserMediumLanguageD0Ev=0x0881f700 _ZN14CBrowserConfigC1Ev=0x0882383c _ZN16CBrowserMountJobC1Ei=0x0882457c _ZN16CBrowserMountJobD1Ev=0x088245f4 _ZN16CBrowserMountJobD0Ev=0x08824658 _ZN6CHBJobC2Ev=0x08c78038 _ZTV18CBrowserActivation=0x0965758c _ZTV22CBrowserMediumLanguage=0x096577d8 _ZTV14CBrowserConfig=0x096587dc _ZTV16CBrowserMountJob=0x09658c0c */
#include "CHBString.h"
#include "CHBTrace.h"

#pragma interface

class CBrowserMountJobExeData;
class CBrowserMountJobExeListener;

class CBrowserMountJobExe {
public:
    void processEvent(CBrowserMountJobExeData *browserMountJobExeData) __asm__("FUN_0881e850");

    int m_pad[4];
    CBrowserMountJobExeListener *m_browserMountJobExeListener;
};

class CBrowserMountJobExeListener {
public:
    virtual void v0(int);
};

class CBrowserActivation {
public:
    virtual ~CBrowserActivation();

    CHBString m_string;
    void *m_value;
};

class CBrowserMediumLanguage {
public:
    virtual ~CBrowserMediumLanguage();

    CHBString m_string;
    CHBString m_string2;
    CHBString m_string3;
};

class CBrowserConfig {
public:
    CBrowserConfig();
    virtual ~CBrowserConfig();

    int m_value;
};

class CHBJob {
public:
    CHBJob();
    virtual void v0();

    int m_pad[8];
};

class CBrowserMountJob : public CHBJob {
public:
    CBrowserMountJob(int value);
    virtual ~CBrowserMountJob();

    int m_value;
    int m_value2;
    int m_value3;
};

class CBrowserMountJobExeData {
public:
    int m_pad[5];
    int m_value;
};

extern const CHBTraceInfo traceGeneral __asm__("d_09cfc73c");
extern const CHBTraceInfo traceDestructor __asm__("d_09cfc858");
extern const CHBTraceInfo traceDestructor2 __asm__("d_09cfc870");
extern const CHBTraceInfo traceConstructor __asm__("d_09cfc9f8");
extern const CHBTraceInfo traceDestructor3 __asm__("d_09cfca10");
extern const CHBTraceInfo traceConstructor2 __asm__("d_09cfca1c");
extern const char sTRUE[] __asm__("s_0965726c");
extern const char sFALSE[] __asm__("s_09657274");
extern const char sProcessEventMntCmdSucceeded[] __asm__("s_0965727c");
extern const char sJobForMountCmdCreated[] __asm__("s_09658c6c");
extern const char sJobForMountCmdDeleted[] __asm__("s_09658c90");

void convert(void *) __asm__("FUN_0807e79c");
void handle(const int *, int) __asm__("FUN_08823824");
void handle2(CBrowserMountJob *) __asm__("FUN_08c78064");

void CBrowserMountJobExe::processEvent(CBrowserMountJobExeData *browserMountJobExeData)
{
    CHBTrace trace(&traceGeneral);
    const char *mntCmdSucceeded = sTRUE;
    if (!browserMountJobExeData->m_value)
        mntCmdSucceeded = sFALSE;
    trace.info(sProcessEventMntCmdSucceeded, mntCmdSucceeded);
    CBrowserMountJobExeListener *browserMountJobExeListener = m_browserMountJobExeListener;
    browserMountJobExeListener->v0(browserMountJobExeData->m_value);
}

CBrowserActivation::~CBrowserActivation()
{
    CHBTrace trace(&traceDestructor);
    void *value = m_value;
    if (value)
        convert(value);
}

CBrowserMediumLanguage::~CBrowserMediumLanguage()
{
    CHBTrace trace(&traceDestructor2);
}

CBrowserConfig::CBrowserConfig()
{
    handle(&m_value, 50);
    CHBTrace trace(&traceConstructor);
}

CBrowserMountJob::CBrowserMountJob(int value)
{
    m_value = value;
    m_value2 = 32000;
    m_value3 = 0;
    CHBTrace trace(&traceConstructor2);
    if (trace.isEnabled(64))
        trace.debug(sJobForMountCmdCreated, m_value);
}

CBrowserMountJob::~CBrowserMountJob()
{
    {
        CHBTrace trace(&traceDestructor3);
        if (trace.isEnabled(64))
            trace.debug(sJobForMountCmdDeleted);
    }
    handle2(this);
}
