/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCGQdbJobBackupEvent=0x083ea7c4 _GLOBAL__I_typeOfCGQdbJobBackupEvent=0x083ea7a8 _Z41__static_initialization_and_destruction_0ii=0x083ea744 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCGQdbJobBackupEvent=0x09cdab0c */
#include "CHBEventType.h"

extern const char nameOfCGQdbJobBackupEvent[] __asm__("s_09500044");

CHBEventType typeOfCGQdbJobBackupEvent(nameOfCGQdbJobBackupEvent);
