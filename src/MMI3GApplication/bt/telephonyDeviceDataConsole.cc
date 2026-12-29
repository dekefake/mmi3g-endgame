/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringD1Ev=0x08077774 d_09a31390=0x09a31390 */
#include "CHBString.h"
#include "CHBTrace.h"

struct CConsoleCommand;
struct CConsoleArg;

extern CConsoleCommand writeEntryCommand __asm__("d_09cde828");
extern CConsoleArg writeEntryObjectId __asm__("d_09cde818");
extern CConsoleCommand authenticateCommand __asm__("d_09cde7fc");
extern CConsoleArg authenticateUserId __asm__("d_09cde7ec");
extern CConsoleArg authenticatePin __asm__("d_09cde7dc");

extern const CHBTraceInfo traceDeviceData __asm__("d_09cde970");
extern const char noProxy[] __asm__("s_0953b6a8");

enum { SERVICE_TYPE_PBAP = 6 };

void getArgInt(CConsoleCommand *cmd, CConsoleArg *arg, int *out) __asm__("FUN_0807c07c");
void getArgString(CConsoleCommand *cmd, CConsoleArg *arg, CHBString *out) __asm__("FUN_0807c09c");

class DDNotificationConsumer;

class CSGDeviceDataProxy {
public:
    int requestWriteEntry(DDNotificationConsumer *consumer, int objectId) __asm__("FUN_084ced6c");
    int requestAuthenticate(DDNotificationConsumer *consumer, const int &serviceType, const CHBString &userId,
                            const CHBString &pin) __asm__("FUN_084cedc0");
};

extern CSGDeviceDataProxy *deviceDataProxy __asm__("d_09a3794c");
extern DDNotificationConsumer *deviceDataConsumer __asm__("d_09a37948");

int writeEntryConsole() __asm__("FUN_084c484c");
int authenticateConsole() __asm__("FUN_084c48d8");

int writeEntryConsole()
{
    CHBTrace trace(&traceDeviceData);
    if (!deviceDataProxy || !deviceDataConsumer) {
        trace.info(noProxy);
    } else {
        int objectId = -1;
        getArgInt(&writeEntryCommand, &writeEntryObjectId, &objectId);
        deviceDataProxy->requestWriteEntry(deviceDataConsumer, objectId);
    }
    return 0;
}

int authenticateConsole()
{
    CHBTrace trace(&traceDeviceData);
    if (!deviceDataProxy || !deviceDataConsumer) {
        trace.info(noProxy);
    } else {
        CHBString userId;
        CHBString pin;
        getArgString(&authenticateCommand, &authenticateUserId, &userId);
        getArgString(&authenticateCommand, &authenticatePin, &pin);
        int serviceType = SERVICE_TYPE_PBAP;
        deviceDataProxy->requestAuthenticate(deviceDataConsumer, serviceType, userId, pin);
    }
    return 0;
}
