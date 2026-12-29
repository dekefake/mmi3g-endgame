/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN9CHBStringD1Ev=0x08077774 _ZN8CHBTraceD1Ev=0x0807970c d_09a31390=0x09a31390 */
#include "CHBString.h"
#include "CHBTrace.h"

struct CConsoleCommand;
struct CConsoleArg;

extern CConsoleCommand setNotificationCommand __asm__("d_09cdfda8");
extern CConsoleArg setNotificationText __asm__("d_09cdfd98");
extern CConsoleCommand clearNotificationCommand __asm__("d_09cdfd70");
extern CConsoleArg clearNotificationText __asm__("d_09cdfd60");

extern const CHBTraceInfo traceSetNotification __asm__("d_09cdfd8c");
extern const CHBTraceInfo traceClearNotification __asm__("d_09cdfd54");
extern const char ndrServiceName[] __asm__("d_095547d8");

void getArgString(CConsoleCommand *cmd, CConsoleArg *arg, CHBString *out) __asm__("FUN_0807c09c");

class CNdrProxy {
public:
    void setNotification(int id, const CHBString &text) __asm__("FUN_0853fdec");
    void clearNotification(int id, const CHBString &text) __asm__("FUN_0853fe3c");
    void release() __asm__("FUN_0853fcc0");
};

CNdrProxy *getNdrProxy(const char *name) __asm__("FUN_0853fc4c");

int setNotificationConsole(int id) __asm__("FUN_085415ac");
int clearNotificationConsole(int id) __asm__("FUN_08541644");

int setNotificationConsole(int id)
{
    CHBTrace trace(&traceSetNotification);
    CHBString text;
    getArgString(&setNotificationCommand, &setNotificationText, &text);
    CNdrProxy *proxy = getNdrProxy(ndrServiceName);
    if (proxy) {
        proxy->setNotification(id, text);
        proxy->release();
    }
    return 0;
}

int clearNotificationConsole(int id)
{
    CHBTrace trace(&traceClearNotification);
    CHBString text;
    getArgString(&clearNotificationCommand, &clearNotificationText, &text);
    CNdrProxy *proxy = getNdrProxy(ndrServiceName);
    if (proxy) {
        proxy->clearNotification(id, text);
        proxy->release();
    }
    return 0;
}
