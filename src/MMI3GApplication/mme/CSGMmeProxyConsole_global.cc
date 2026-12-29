/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 d_09a31390=0x09a31390 */
#include "CHBString.h"

struct CConsoleCommand;
struct CConsoleArg;

extern CConsoleCommand setLocaleCommand __asm__("d_09cda9a0");
extern CConsoleArg setLocaleLocale __asm__("d_09cda990");
extern CConsoleCommand setRegionCodeCommand __asm__("d_09cda974");
extern CConsoleArg setRegionCodeCode __asm__("d_09cda964");
extern CConsoleCommand abortSyncDirectedCommand __asm__("d_09cda858");
extern CConsoleArg abortSyncDirectedSyncId __asm__("d_09cda848");

extern const CHBString deviceName __asm__("d_09cda7b0");

void getArgInt(CConsoleCommand *cmd, CConsoleArg *arg, int *out) __asm__("FUN_0807c07c");
void getArgInt(CConsoleCommand *cmd, CConsoleArg *arg, unsigned *out) __asm__("FUN_0807c07c");
void getArgString(CConsoleCommand *cmd, CConsoleArg *arg, CHBString *out) __asm__("FUN_0807c09c");

class CSGMmeProxy {
public:
    void setLocale(const CHBString &locale) __asm__("FUN_08465c9c");
    void setRegionCode(int regionCode) __asm__("FUN_08465ce0");
    void abortSyncDirected(const int &syncId) __asm__("FUN_08465e8c");
};

CSGMmeProxy *lookupMmeProxy(const char *name) __asm__("FUN_08465ab4");
void releaseMmeProxy(CSGMmeProxy *proxy) __asm__("FUN_08465af8");

int setLocaleConsole() __asm__("FUN_083e6610");
int setRegionCodeConsole() __asm__("FUN_083e6680");
int abortSyncDirectedConsole() __asm__("FUN_083e6908");

int setLocaleConsole()
{
    CHBString locale;
    getArgString(&setLocaleCommand, &setLocaleLocale, &locale);
    CSGMmeProxy *proxy = lookupMmeProxy(deviceName.c_str());
    if (proxy) {
        proxy->setLocale(locale);
        releaseMmeProxy(proxy);
    }
    return 0;
}

int setRegionCodeConsole()
{
    int regionCode;
    getArgInt(&setRegionCodeCommand, &setRegionCodeCode, &regionCode);
    CSGMmeProxy *proxy = lookupMmeProxy(deviceName.c_str());
    if (proxy) {
        proxy->setRegionCode(regionCode);
        releaseMmeProxy(proxy);
    }
    return 0;
}

int abortSyncDirectedConsole()
{
    unsigned syncId;
    getArgInt(&abortSyncDirectedCommand, &abortSyncDirectedSyncId, &syncId);
    CSGMmeProxy *proxy = lookupMmeProxy(deviceName.c_str());
    if (proxy) {
        proxy->abortSyncDirected(syncId);
        releaseMmeProxy(proxy);
    }
    return 0;
}
