/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x09595bd0 */
#include "CHBTrace.h"

class CHBTraceCommand;
class CSGDisplayManagementProxy;

class CHBTraceCommand {
public:
    int getArg(void *, int *) __asm__("FUN_0807c07c");
};

class CSGDisplayManagementProxy {
public:
    void sendRequest1(int, int) __asm__("FUN_085f5524");
};

extern const CHBTraceInfo traceInfo __asm__("d_09ce22c8");
extern char displayIDParam8[] __asm__("d_09ce1fe4");
extern CHBTraceCommand displaymanagementStressTestCtxSwitchCommand __asm__("d_09ce1ff4");
extern char contextID1Param[] __asm__("d_09ce1fd4");
extern char contextID2Param[] __asm__("d_09ce1fc4");
extern char contextID3Param[] __asm__("d_09ce1fb4");
extern char contextID4Param[] __asm__("d_09ce1fa4");
extern char contextID5Param[] __asm__("d_09ce1f94");

CSGDisplayManagementProxy *getDisplayManagement() __asm__("FUN_085e6bc4");

int displayObjectUpdate() __asm__("FUN_085e72a0");

int displayObjectUpdate()
{
    CSGDisplayManagementProxy *item;
    int value7;
    int value8;
    int value9;
    int value10;
    int value11;
    int value;
    int value2;
    int value3;
    int value4;
    int value5;
    int value6;

    CHBTrace trace(&traceInfo);
    value = -1;
    value2 = -1;
    value3 = -1;
    value4 = -1;
    value5 = -1;
    value6 = -1;
    item = getDisplayManagement();
    displaymanagementStressTestCtxSwitchCommand.getArg(displayIDParam8, &value);
    displaymanagementStressTestCtxSwitchCommand.getArg(contextID1Param, &value2);
    displaymanagementStressTestCtxSwitchCommand.getArg(contextID2Param, &value3);
    displaymanagementStressTestCtxSwitchCommand.getArg(contextID3Param, &value4);
    displaymanagementStressTestCtxSwitchCommand.getArg(contextID4Param, &value5);
    displaymanagementStressTestCtxSwitchCommand.getArg(contextID5Param, &value6);
    if (item) {
        value7 = value2;
        if (value7 != -1)
            item->sendRequest1(value7, value);
        value8 = value3;
        if (value8 != -1)
            item->sendRequest1(value8, value);
        value9 = value4;
        if (value9 != -1)
            item->sendRequest1(value9, value);
        value10 = value5;
        if (value10 != -1)
            item->sendRequest1(value10, value);
        value11 = value6;
        if (value11 != -1)
            item->sendRequest1(value11, value);
        return 0;
    }
    trace.error("Unable to get DisplaymanagementDevCtrlProxy!");
    return -1;
}
