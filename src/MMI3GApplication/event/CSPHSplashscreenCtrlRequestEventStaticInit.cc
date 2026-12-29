/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHSplashscreenCtrlRequestEvent=0x088d48b4 _GLOBAL__I_typeOfCSPHSplashscreenCtrlRequestEvent=0x088d4898 _Z41__static_initialization_and_destruction_0ii=0x088d4800 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHSplashscreenCtrlRequestEvent=0x09d018c0 typeOfCSPHSplashscreenCtrlRequestEvent=0x09d018cc */
#include "CHBEventType.h"

extern const char nameOfCSPHSplashscreenCtrlRequestEvent[] __asm__("s_096a5860");
CHBEventCreator createCSPHSplashscreenCtrlRequestEvent __asm__("FUN_088d47c8");

CHBEventType typeOfCSPHSplashscreenCtrlRequestEvent(nameOfCSPHSplashscreenCtrlRequestEvent);
CHBSerializationID idOfCSPHSplashscreenCtrlRequestEvent(nameOfCSPHSplashscreenCtrlRequestEvent, createCSPHSplashscreenCtrlRequestEvent);
