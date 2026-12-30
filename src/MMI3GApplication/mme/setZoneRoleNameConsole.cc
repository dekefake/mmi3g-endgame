/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 d_09a31390=0x09a31390 */
#include "CHBString.h"

struct CConsoleCommand;
struct CConsoleArg;

extern CConsoleCommand setZoneRoleNameCommand __asm__("d_09cdabbc");
extern CConsoleArg setZoneRoleNameRoleName __asm__("d_09cdabac");

extern CHBString zoneRoleName __asm__("d_09cdaba8");
extern int isOwnerUnknown __asm__("d_09a37770");

void getArgString(CConsoleCommand *cmd, CConsoleArg *arg, CHBString *out) __asm__("FUN_0807c09c");

int setZoneRoleNameConsole() __asm__("FUN_083efcdc");
int setZoneRoleNameConsole()
{
    CHBString roleName;
    getArgString(&setZoneRoleNameCommand, &setZoneRoleNameRoleName, &roleName);
    zoneRoleName = roleName;
    isOwnerUnknown = 0;
    return 0;
}
