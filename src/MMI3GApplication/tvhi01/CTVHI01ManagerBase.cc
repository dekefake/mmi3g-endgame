/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZdlPv=0x0807e414 _ZN18CTVHI01ManagerBaseC2EP15CTVHI01StubBaseP11CTVProperty=0x093a51cc _ZN18CTVHI01ManagerBaseD2Ev=0x093a521c _ZN15CITVHI01ManagerD1Ev=0x093a526c _ZN15CITVHI01ManagerD0Ev=0x093a52bc _ZTV15CITVHI01Manager=0x09a2471c _ZTV18CTVHI01ManagerBase=0x09a2471c */
#include "CHBTrace.h"

#pragma interface

class CITVHI01ManagerListener;
class CTVHI01StubBase;
class CTVProperty;

class CSensorChannel {
public:
    void setup(int, const char *, int, int, int, int, int, int) __asm__("FUN_08e833b0");
};

class CTVHI01ManagerBase {
public:
    CTVHI01ManagerBase(CTVHI01StubBase *tVHI01StubBase, CTVProperty *tvProperty);
    virtual ~CTVHI01ManagerBase();

    CTVProperty *m_tvProperty;
    CTVHI01StubBase *m_tVHI01StubBase;
    int m_value;
    int m_value2;
};

class CITVHI01Manager {
public:
    virtual ~CITVHI01Manager();
    void fromLogDev() __asm__("FUN_093a53c0");

    CITVHI01ManagerListener *m_iTVHI01ManagerListener;
    int m_value;
    int m_value2;
};

class CITVHI01ManagerListener {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5(int);
    virtual void v6(int);
};

extern const char sGTM[] __asm__("d_09a243b8");
extern const char sITVHI01ManagerConstructor[] __asm__("d_09a24750");
extern CSensorChannel g_sensorChannel3 __asm__("d_09bde0c4");
extern CSensorChannel g_sensorChannel2 __asm__("d_09bde0d4");
extern CSensorChannel g_sensorChannel __asm__("d_09bde0e4");
extern const CHBTraceInfo traceFromLogDev __asm__("d_09da5268");
extern const CHBTraceInfo traceConstructor __asm__("d_09da5274");
extern const char sITVHI01ManagerDestructor[] __asm__("s_09a24770");
extern const char sITVHI01ManagerReceivedDisConnected[] __asm__("s_09a247b0");

void setup() __asm__("FUN_093a4724");

void setup()
{
    g_sensorChannel.setup(15, sGTM, 1, 2, 1, 0, 1, 0);
    g_sensorChannel2.setup(25, sGTM, 1, 2, 1, 0, 2, 0);
    g_sensorChannel3.setup(25, sGTM, 1, 1, 1, 0, 3, 0);
}

CTVHI01ManagerBase::CTVHI01ManagerBase(CTVHI01StubBase *tVHI01StubBase, CTVProperty *tvProperty)
{
    m_value = 0;
    m_value2 = 0;
    m_tvProperty = tvProperty;
    m_tVHI01StubBase = tVHI01StubBase;
    CHBTrace trace(&traceConstructor);
    trace.info(sITVHI01ManagerConstructor);
}

CTVHI01ManagerBase::~CTVHI01ManagerBase()
{
    CHBTrace trace(&traceConstructor);
    trace.info(sITVHI01ManagerDestructor);
    m_tvProperty = 0;
    m_tVHI01StubBase = 0;
}

CITVHI01Manager::~CITVHI01Manager()
{
    CHBTrace trace(&traceConstructor);
    trace.info(sITVHI01ManagerDestructor);
    m_iTVHI01ManagerListener = 0;
    m_value = 0;
}

void CITVHI01Manager::fromLogDev()
{
    CHBTrace trace(&traceFromLogDev);
    trace.info(sITVHI01ManagerReceivedDisConnected);
    CITVHI01ManagerListener *iTVHI01ManagerListener = m_iTVHI01ManagerListener;
    m_value2 = 0;
    iTVHI01ManagerListener->v5(0);
    CITVHI01ManagerListener *iTVHI01ManagerListener2 = m_iTVHI01ManagerListener;
    iTVHI01ManagerListener2->v6(0);
}
