/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBStringD1Ev=0x08077774 _ZN9CHBStringC1EPKc=0x08078040 _ZN15CScoutModeNamesC1EP10SValueNamei=0x082b654c _ZN15CGNavDevMachineC2ERK9CHBStringP12CGNavDevCtrl=0x08d847d8 _ZN17CGNavDevRecordingC1EP12CGNavDevCtrl=0x08d8ea40 _ZN13CGNavDevSDSSMC1EP12CGNavDevCtrl=0x08d92db0 _ZTV17CGNavDevRecording=0x09848628 _ZTV13CGNavDevSDSSM=0x098494a8 */
#include "CHBString.h"

#pragma interface

void *operator new(unsigned size) throw();

class CGNavDevCtrl;
class SValueName;

class CScoutWays {
public:
    int hasForward() __asm__("FUN_0823cbb8");

    int m_pad[49];
    short m_value;
    char m_fill2[2];
    short m_value2;
};

class CScoutModeNames {
public:
    CScoutModeNames(SValueName *, int);
    const char *name(int) __asm__("FUN_082b6560");

    int m_pad[2];
};

class CRouteTrace {
public:
    void print(const char *, ...) __asm__("FUN_08e832b0");
};

class CGNavDevMachine {
public:
    CGNavDevMachine(const CHBString &, CGNavDevCtrl *);
    CGNavDevMachine();
    virtual void v0();

    int m_pad[4];
};

class CGNavDevRecording : public CGNavDevMachine {
public:
    CGNavDevRecording(CGNavDevCtrl *navDevCtrl);

    int m_value;
    int m_value2;
    int m_value3;
};

class CGNavDevSDSSM : public CGNavDevMachine {
public:
    CGNavDevSDSSM(CGNavDevCtrl *navDevCtrl);
};

extern int g_value __asm__("d_09c4bd10");
extern CRouteTrace g_routeTrace __asm__("d_09cb7b44");
extern int g_value2 __asm__("d_09cb86d8");
extern const char sFullscoutbedarf[] __asm__("s_09464a84");
extern SValueName g_valueName __asm__("s_094655f8");
extern const char sCGNavDevWPSM[] __asm__("s_098486a0");
extern const char sCGNavDevSDSSM[] __asm__("s_09849508");

void setScoutMode(int value) __asm__("FUN_082b6594");

int CScoutWays::hasForward()
{
    if (!g_value)
        return m_value2 < m_value;
    else
        return m_value2 < m_value + 1;
}

void setScoutMode(int value)
{
    if (value != g_value2) {
        CScoutModeNames scoutModeNames(&g_valueName, 5);
        g_routeTrace.print(sFullscoutbedarf, scoutModeNames.name(g_value2), scoutModeNames.name(value));
        g_value2 = value;
    }
}

CGNavDevRecording::CGNavDevRecording(CGNavDevCtrl *navDevCtrl)
    : CGNavDevMachine(CHBString(sCGNavDevWPSM), navDevCtrl)
{
    m_value = 0;
    m_value2 = 0;
    m_value3 = 0;
}

CGNavDevSDSSM::CGNavDevSDSSM(CGNavDevCtrl *navDevCtrl)
    : CGNavDevMachine(CHBString(sCGNavDevSDSSM), navDevCtrl)
{
}

class CGNavDevStateMachineFactory {
public:
    CGNavDevSDSSM *createSDSSM(CGNavDevCtrl *navDevCtrl) __asm__("FUN_08d7bca0");
    CGNavDevRecording *createRecording(CGNavDevCtrl *navDevCtrl) __asm__("FUN_08d7bdf0");
};

CGNavDevSDSSM *CGNavDevStateMachineFactory::createSDSSM(CGNavDevCtrl *navDevCtrl)
{
    return new CGNavDevSDSSM(navDevCtrl);
}

CGNavDevRecording *CGNavDevStateMachineFactory::createRecording(CGNavDevCtrl *navDevCtrl)
{
    return new CGNavDevRecording(navDevCtrl);
}
