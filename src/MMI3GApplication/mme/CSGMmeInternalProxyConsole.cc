/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

struct CConsoleCommand;
struct CConsoleArg;

extern CConsoleCommand changeStateCommand __asm__("d_09cda108");
extern CConsoleArg changeStateNewState __asm__("d_09cda0f8");

extern const CHBString deviceName __asm__("d_09cda0f4");

void getArgInt(CConsoleCommand *cmd, CConsoleArg *arg, unsigned *out) __asm__("FUN_0807c07c");

class CSGMmeInternalProxy {
public:
    void changeState(const int &state) __asm__("FUN_08452d2c");
    void release() __asm__("FUN_08452c94");
};

CSGMmeInternalProxy *getSGMmeInternalProxy(const char *name) __asm__("FUN_08452c68");

int changeStateConsole() __asm__("FUN_083d5de0");
int changeStateConsole()
{
    unsigned state = 1;
    getArgInt(&changeStateCommand, &changeStateNewState, &state);
    CSGMmeInternalProxy *proxy = getSGMmeInternalProxy(deviceName.c_str());
    if (proxy) {
        proxy->changeState(state);
        proxy->release();
    }
    return 0;
}
