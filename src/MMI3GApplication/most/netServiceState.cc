/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x09a18e68 .LC1=0x09a18e90 .LC2=0x09a18ebc */
#include "CHBTrace.h"
#include "HBNal.h"

extern const CHBTraceInfo traceNetServiceShutdown __asm__("d_09d8c568");
extern const CHBTraceInfo traceConfigStatus __asm__("d_09d8c4c0");
extern int isNetServiceStarted __asm__("d_09d8c4a0");
extern int isNetworkOn __asm__("d_09d8c474");
extern CGNalNetServices netServices __asm__("d_09d8c664");
void mhpTransmitKillAll() __asm__("FUN_093b930c");

int netServiceShutdown() __asm__("FUN_09370c7c");
int netServiceSetConfiguration(int state) __asm__("FUN_09371540");
int netServiceNodePosition() __asm__("FUN_09371610");

int netServiceShutdown()
{
    int result = 0;
    CHBTrace trace(&traceNetServiceShutdown);
    if (isNetServiceStarted != 1)
        result = 4;
    return result;
}

int netServiceSetConfiguration(int state)
{
    CHBTrace trace(&traceConfigStatus);
    switch (state) {
    case 1:
        trace.info("MSS-NAL::ConfigStatus - NAL_CONFIG_Ok");
        break;
    case 0:
        trace.info("MSS-NAL::ConfigStatus - NAL_CONFIG_NotOk");
        if (isNetworkOn == 1) {
            trace.info("MSS-NAL::ConfigStatus - End all mhp tx connections");
            mhpTransmitKillAll();
        }
        break;
    }
    return 0;
}

int netServiceNodePosition()
{
    int position = 255;
    if (isNetServiceStarted == 1)
        position = netServices.nodePosition();
    return position;
}

int netServiceExit() __asm__("FUN_09370f74");

int netServiceExit()
{
    return 0;
}
