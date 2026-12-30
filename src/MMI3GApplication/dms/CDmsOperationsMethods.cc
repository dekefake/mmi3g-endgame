/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringD1Ev=0x08077774 .LC0=0x0957c770 */
#include "CHBString.h"
#include "CHBTrace.h"

class CPDMSDatabase;

class CPDMSDatabase {
public:
    bool handleError(int error) __asm__("FUN_085c09d4");
};

void reportEvent(int, int, const char *text) __asm__("FUN_08082e60");
void restartSystem(int reason) __asm__("FUN_08080784");

extern CHBTraceInfo traceCPDMSDatabase __asm__("d_09ce16a8");

bool CPDMSDatabase::handleError(int error)
{
    CHBTrace trace(&traceCPDMSDatabase);
    if (error == 600) {
        CHBString text;
        text.format("Busy_handler of the Addressbook DMS was called %d times - this is a probable deadlock, returning BUSY ERROR!\n", error);
        trace.error(text.c_str());
        reportEvent(0, 1, text.c_str());
        return false;
    }
    restartSystem(25);
    return true;
}
