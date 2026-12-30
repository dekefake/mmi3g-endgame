/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

class CGTmcData {
public:
    void printLinksAt(CGTmcData *) __asm__("FUN_0934d4c0");
    void checkDirectoryQueue() __asm__("FUN_0934ff88");
    int printMsg() __asm__("FUN_0934d624");
    void update() __asm__("FUN_0934da40");
    void cGTmcDataUpdateEvent() __asm__("FUN_09350328");
};

extern CGTmcData *g_tmcData __asm__("d_09a5f764");
extern const CHBTraceInfo tracePrintMsg __asm__("d_09d8acc8");
extern const CHBTraceInfo traceCGTmcDataUpdateEvent __asm__("d_09d8ad1c");
extern const char sPositionCode[] __asm__("s_09a13adc");

void handle(const int &) __asm__("FUN_093346e0");

int CGTmcData::printMsg()
{
    CHBTrace trace(&tracePrintMsg);
    trace.info(sPositionCode, this);
    g_tmcData->printLinksAt(this);
    return 0;
}

void CGTmcData::update()
{
    int value = 0;
    handle(value);
}

void CGTmcData::cGTmcDataUpdateEvent()
{
    CHBTrace trace(&traceCGTmcDataUpdateEvent);
    checkDirectoryQueue();
}
