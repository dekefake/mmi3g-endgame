/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

struct CConsoleCommand;
struct CConsoleArg;

extern CConsoleCommand deleteAllCommand __asm__("d_09d05488");
extern CConsoleArg deleteAllLocation __asm__("d_09d05478");
extern CConsoleArg deleteAllStatus __asm__("d_09d05468");

extern const CHBTraceInfo traceDeleteAll __asm__("d_09d055a0");
extern const char textDeleteAll[] __asm__("s_096eb54c");

void getArgInt(CConsoleCommand *cmd, CConsoleArg *arg, unsigned *out) __asm__("FUN_0807c07c");

class NADSmsPresentationController {
public:
    static NADSmsPresentationController *instance() __asm__("FUN_0895f7d8");
    int deleteAll(const int &location, const int &status) __asm__("FUN_088321e8");
};

int deleteAllConsole() __asm__("FUN_089604f8");
int deleteAllConsole()
{
    CHBTrace trace(&traceDeleteAll);
    unsigned location;
    getArgInt(&deleteAllCommand, &deleteAllLocation, &location);
    unsigned status;
    getArgInt(&deleteAllCommand, &deleteAllStatus, &status);
    NADSmsPresentationController *controller = NADSmsPresentationController::instance();
    trace.info(textDeleteAll, location, status);
    controller->deleteAll(location, status);
    return 0;
}
