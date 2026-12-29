/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
struct CConsoleCommand;
struct CConsoleArg;

extern CConsoleCommand triggerDebugCommand __asm__("d_09d01b80");
extern CConsoleArg triggerDebugNewCommand __asm__("d_09d01b70");
extern CConsoleArg triggerDebugParam1 __asm__("d_09d01b60");
extern CConsoleArg triggerDebugParam2 __asm__("d_09d01b50");

extern const char sOnOffPresCtrl[] __asm__("s_096a6e40");

void getArgInt(CConsoleCommand *cmd, CConsoleArg *arg, int *out) __asm__("FUN_0807c07c");

class CSPHOnOffProxy {
public:
    static CSPHOnOffProxy *createProxy(const char *name) __asm__("FUN_087687ec");
    void requestTriggerDebugCommand(int command, int param1, int param2) __asm__("FUN_087689e4");
};

extern CSPHOnOffProxy *onOffProxy __asm__("d_09a502d8");

int triggerDebugConsole() __asm__("FUN_088da3d0");
int triggerDebugConsole()
{
    int command = 0;
    int param1 = 0;
    int param2 = 0;
    getArgInt(&triggerDebugCommand, &triggerDebugNewCommand, &command);
    getArgInt(&triggerDebugCommand, &triggerDebugParam1, &param1);
    getArgInt(&triggerDebugCommand, &triggerDebugParam2, &param2);
    if (!onOffProxy)
        onOffProxy = CSPHOnOffProxy::createProxy(sOnOffPresCtrl);
    if (onOffProxy)
        onOffProxy->requestTriggerDebugCommand(command, param1, param2);
    return 0;
}
