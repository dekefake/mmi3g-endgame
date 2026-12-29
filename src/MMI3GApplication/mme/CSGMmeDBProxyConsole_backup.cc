/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

struct CConsoleCommand;
struct CConsoleArg;

extern CConsoleCommand backupCommand __asm__("d_09cda244");
extern CConsoleArg backupDatabase __asm__("d_09cda234");

extern const CHBString deviceName __asm__("d_09cda154");
extern const char consoleOwner[] __asm__("d_09cda260");

void getArgInt(CConsoleCommand *cmd, CConsoleArg *arg, unsigned *out) __asm__("FUN_0807c07c");

class CSGMmeDBProxy {
public:
    int backupDatabase(const void *owner, const int &database) __asm__("FUN_084560d8");
    int resetToFactory(const void *owner) __asm__("FUN_08456158");
};

CSGMmeDBProxy *lookupDatabaseProxy(const char *name) __asm__("FUN_08455f50");
void releaseDatabaseProxy(CSGMmeDBProxy *proxy) __asm__("FUN_08455f7c");

int backupDatabaseConsole() __asm__("FUN_083d7a5c");
int resetToFactoryConsole() __asm__("FUN_083d7cf8");

int backupDatabaseConsole()
{
    unsigned value = 0;
    getArgInt(&backupCommand, &backupDatabase, &value);
    int database = value;
    CSGMmeDBProxy *proxy = lookupDatabaseProxy(deviceName.c_str());
    if (proxy) {
        proxy->backupDatabase(consoleOwner, database);
        releaseDatabaseProxy(proxy);
    }
    return 0;
}

int resetToFactoryConsole()
{
    CSGMmeDBProxy *proxy = lookupDatabaseProxy(deviceName.c_str());
    if (proxy) {
        proxy->resetToFactory(consoleOwner);
        releaseDatabaseProxy(proxy);
    }
    return 0;
}
