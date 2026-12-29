/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN13CGuidanceLockC1Ev=0x082c1e3c _ZTV13CGuidanceLock=0x094673b8 */
#include "CHBTrace.h"

#pragma interface

class wide;

class CGuidanceLock {
public:
    CGuidanceLock();
    virtual void v0();

    int m_value;
};

class CMostFunctionIdList {
public:
    void append(const unsigned short &) __asm__("FUN_08064768");
};

class CWideBuffer : public CMostFunctionIdList {
public:
    void resize(int, wide &) __asm__("FUN_0806b6c8");
};

class CHBNetworkMasterShadow {
public:
    void sendFBlockIDsStatus(unsigned short) __asm__("FUN_08dd89c4");
    void changeToStateOn() __asm__("FUN_08dd8ff8");

    int m_pad[9];
    unsigned short m_value;
    int m_value2;
    int m_pad2[2];
    int m_value3;
    int m_pad3[7];
    CWideBuffer m_wideBuffer;
};

class wide {
public:
    short m_value;
};

extern unsigned short g_value __asm__("d_09853f74");
extern const CHBTraceInfo traceChangeToStateOn __asm__("d_09d0fd20");
extern const char sCHBNetworkMasterShadowChangeToStateOnChangingToS[] __asm__("s_09854220");
extern const char sCHBNetworkMasterShadowChangeToStateOnMNotifyFals[] __asm__("s_09854264");
extern const char sCHBNetworkMasterShadowChangeToStateOnThisMethodS[] __asm__("s_098542a0");

void handle2(const int *, const int &) __asm__("FUN_082c1cdc");
void handle(const int *) __asm__("FUN_082c1e18");

CGuidanceLock::CGuidanceLock()
{
    handle(&m_value);
    int value = 0;
    handle2(&m_value, value);
}

void CHBNetworkMasterShadow::changeToStateOn()
{
    CHBTrace trace(&traceChangeToStateOn);
    if (m_value2 != 1) {
        trace.info(sCHBNetworkMasterShadowChangeToStateOnChangingToS);
        m_value2 = 1;
        wide wideObject;
        wideObject.m_value = 0;
        m_wideBuffer.resize(0, wideObject);
        m_wideBuffer.append(g_value);
        if (m_value3 == 1) {
            trace.info(sCHBNetworkMasterShadowChangeToStateOnMNotifyFals);
            sendFBlockIDsStatus(m_value);
            m_value3 = 0;
        }
    } else {
        trace.error(sCHBNetworkMasterShadowChangeToStateOnThisMethodS);
    }
}
