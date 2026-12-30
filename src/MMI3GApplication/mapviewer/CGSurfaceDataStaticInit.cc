/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_freeObsoletAccessorsTrace=0x093483cc _GLOBAL__I_freeObsoletAccessorsTrace=0x093483b0 _Z41__static_initialization_and_destruction_0ii=0x09348084 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 cancelRequestsTrace=0x09d8ab78 checkTileLimitTrace=0x09d8ab6c freeObsoletAccessorsTrace=0x09d8abd8 processContainerRequestErrorTrace=0x09d8ab54 processContainersInAreaTrace=0x09d8abb4 processEventTrace=0x09d8ab90 processLayerUpdateTrace=0x09d8aba8 processTimerEventTrace=0x09d8ab60 requestContainersInAreaTrace=0x09d8ab9c requestNextContainerTrace=0x09d8ab84 responseSingleContainerTrace=0x09d8abc0 setAreaTrace=0x09d8abcc typeOfCGSurfaceDataUpdateEvent=0x09d8ab50 */
#include "CHBTraceInfo.h"
#include "CHBEventType.h"

extern const char freeObsoletAccessorsTraceName[] __asm__("s_09a12f10");
extern const char setAreaTraceName[] __asm__("s_09a12f50");
extern const char responseSingleContainerTraceName[] __asm__("s_09a12f84");
extern const char processContainersInAreaTraceName[] __asm__("s_09a12fc8");
extern const char processLayerUpdateTraceName[] __asm__("s_09a1300c");
extern const char requestContainersInAreaTraceName[] __asm__("s_09a1304c");
extern const char processEventTraceName[] __asm__("s_09a13090");
extern const char requestNextContainerTraceName[] __asm__("s_09a130c8");
extern const char cancelRequestsTraceName[] __asm__("s_09a13108");
extern const char checkTileLimitTraceName[] __asm__("s_09a13144");
extern const char processTimerEventTraceName[] __asm__("s_09a13180");
extern const char processContainerRequestErrorTraceName[] __asm__("s_09a131c0");
extern const char nameOfCGSurfaceDataUpdateEvent[] __asm__("s_09a13208");

CHBTraceInfo freeObsoletAccessorsTrace(freeObsoletAccessorsTraceName);
CHBTraceInfo setAreaTrace(setAreaTraceName);
CHBTraceInfo responseSingleContainerTrace(responseSingleContainerTraceName);
CHBTraceInfo processContainersInAreaTrace(processContainersInAreaTraceName);
CHBTraceInfo processLayerUpdateTrace(processLayerUpdateTraceName);
CHBTraceInfo requestContainersInAreaTrace(requestContainersInAreaTraceName);
CHBTraceInfo processEventTrace(processEventTraceName);
CHBTraceInfo requestNextContainerTrace(requestNextContainerTraceName);
CHBTraceInfo cancelRequestsTrace(cancelRequestsTraceName);
CHBTraceInfo checkTileLimitTrace(checkTileLimitTraceName);
CHBTraceInfo processTimerEventTrace(processTimerEventTraceName);
CHBTraceInfo processContainerRequestErrorTrace(processContainerRequestErrorTraceName);
CHBEventType typeOfCGSurfaceDataUpdateEvent(nameOfCGSurfaceDataUpdateEvent);
