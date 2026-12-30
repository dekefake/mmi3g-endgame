/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBNavRSPEvent=0x08e476f0 _GLOBAL__I_typeOfCHBNavRSPEvent=0x08e476d4 _Z41__static_initialization_and_destruction_0ii=0x08e47534 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCHBNavDTIRSPEvent=0x09d11258 typeOfCHBNavGRMQueueEvent=0x09d11254 typeOfCHBNavGRMRSPEvent=0x09d11264 typeOfCHBNavICBRSPEvent=0x09d11260 typeOfCHBNavLIQueueEvent=0x09d11250 typeOfCHBNavMMIRSPEvent=0x09d11268 typeOfCHBNavPropRGStrRSPEvent=0x09d1125c typeOfCHBNavRSPEvent=0x09d1126c typeOfCHBNavSotRSPEvent=0x09d1124c */
#include "CHBEventType.h"

extern const char nameOfCHBNavRSPEvent[] __asm__("s_0986c20c");
extern const char nameOfCHBNavMMIRSPEvent[] __asm__("s_0986c21c");
extern const char nameOfCHBNavGRMRSPEvent[] __asm__("s_0986c230");
extern const char nameOfCHBNavICBRSPEvent[] __asm__("s_0986c244");
extern const char nameOfCHBNavPropRGStrRSPEvent[] __asm__("s_0986c258");
extern const char nameOfCHBNavDTIRSPEvent[] __asm__("s_0986c270");
extern const char nameOfCHBNavGRMQueueEvent[] __asm__("s_0986c284");
extern const char nameOfCHBNavLIQueueEvent[] __asm__("s_0986c298");
extern const char nameOfCHBNavSotRSPEvent[] __asm__("s_0986c2ac");

CHBEventType typeOfCHBNavRSPEvent(nameOfCHBNavRSPEvent);
CHBEventType typeOfCHBNavMMIRSPEvent(nameOfCHBNavMMIRSPEvent);
CHBEventType typeOfCHBNavGRMRSPEvent(nameOfCHBNavGRMRSPEvent);
CHBEventType typeOfCHBNavICBRSPEvent(nameOfCHBNavICBRSPEvent);
CHBEventType typeOfCHBNavPropRGStrRSPEvent(nameOfCHBNavPropRGStrRSPEvent);
CHBEventType typeOfCHBNavDTIRSPEvent(nameOfCHBNavDTIRSPEvent);
CHBEventType typeOfCHBNavGRMQueueEvent(nameOfCHBNavGRMQueueEvent);
CHBEventType typeOfCHBNavLIQueueEvent(nameOfCHBNavLIQueueEvent);
CHBEventType typeOfCHBNavSotRSPEvent(nameOfCHBNavSotRSPEvent);
