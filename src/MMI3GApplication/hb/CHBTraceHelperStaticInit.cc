/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_loadPersistentCommand=0x0807b618 _GLOBAL__I_loadPersistentCommand=0x0807b5fc _Z41__static_initialization_and_destruction_0ii=0x0807b500 _ZN15CHBTraceCommandC1EPFvvEPKcS3_=0x0807c028 _ZN15CHBTraceCommandD1Ev=0x0807c174 _ZN17CInterfaceVersionC1Ettt=0x08084d2c _ZN17CInterfaceVersionD1Ev=0x08084da2 interfaceVersion=0x09a6b4dc killPersistentCommand=0x09a6b4e4 loadPersistentCommand=0x09a6b51c storePersistentCommand=0x09a6b500 */
#include "CHBTraceCommand.h"
#include "CInterfaceVersion.h"

CHBTraceCommandHandler loadPersistentHandler __asm__("FUN_0807ad54");
extern const char loadPersistentCommandName[] __asm__("s_093d568c");
extern const char loadPersistentCommandHelp[] __asm__("s_093d56ac");
CHBTraceCommandHandler storePersistentHandler __asm__("FUN_0807ad7c");
extern const char storePersistentCommandName[] __asm__("s_093d56d4");
extern const char storePersistentCommandHelp[] __asm__("s_093d56f4");
CHBTraceCommandHandler killPersistentHandler __asm__("FUN_0807ada4");
extern const char killPersistentCommandName[] __asm__("s_093d5718");
extern const char killPersistentCommandHelp[] __asm__("s_093d5738");

CHBTraceCommand loadPersistentCommand(loadPersistentHandler, loadPersistentCommandName, loadPersistentCommandHelp);
CHBTraceCommand storePersistentCommand(storePersistentHandler, storePersistentCommandName, storePersistentCommandHelp);
CHBTraceCommand killPersistentCommand(killPersistentHandler, killPersistentCommandName, killPersistentCommandHelp);
CInterfaceVersion interfaceVersion(1, 0, 0);
