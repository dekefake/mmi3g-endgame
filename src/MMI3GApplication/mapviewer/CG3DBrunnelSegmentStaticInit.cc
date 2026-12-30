/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_renderTrace=0x092dc558 _GLOBAL__I_renderTrace=0x092dc53c _Z41__static_initialization_and_destruction_0ii=0x092dc384 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 createGeometryTrace=0x09d899b8 findRouteSegmentTrace=0x09d899e8 getHeightForPositionTrace=0x09d899dc renderTrace=0x09d899f4 setBackwardStyleTrace=0x09d899c4 setTextureCoordinatesTrace=0x09d89994 splitPositionIsValidTrace=0x09d899d0 updateBrunnelStyleTrace=0x09d899a0 updateGeometryTrace=0x09d899ac updateStripTrace=0x09d89988 */
#include "CHBTraceInfo.h"

extern const char renderTraceName[] __asm__("s_09a08498");
extern const char findRouteSegmentTraceName[] __asm__("s_09a084cc");
extern const char getHeightForPositionTraceName[] __asm__("s_09a08508");
extern const char splitPositionIsValidTraceName[] __asm__("s_09a08548");
extern const char setBackwardStyleTraceName[] __asm__("s_09a08588");
extern const char createGeometryTraceName[] __asm__("s_09a085c4");
extern const char updateGeometryTraceName[] __asm__("s_09a08600");
extern const char updateBrunnelStyleTraceName[] __asm__("s_09a0863c");
extern const char setTextureCoordinatesTraceName[] __asm__("s_09a0867c");
extern const char updateStripTraceName[] __asm__("s_09a086c0");

CHBTraceInfo renderTrace(renderTraceName);
CHBTraceInfo findRouteSegmentTrace(findRouteSegmentTraceName);
CHBTraceInfo getHeightForPositionTrace(getHeightForPositionTraceName);
CHBTraceInfo splitPositionIsValidTrace(splitPositionIsValidTraceName);
CHBTraceInfo setBackwardStyleTrace(setBackwardStyleTraceName);
CHBTraceInfo createGeometryTrace(createGeometryTraceName);
CHBTraceInfo updateGeometryTrace(updateGeometryTraceName);
CHBTraceInfo updateBrunnelStyleTrace(updateBrunnelStyleTraceName);
CHBTraceInfo setTextureCoordinatesTrace(setTextureCoordinatesTraceName);
CHBTraceInfo updateStripTrace(updateStripTraceName);
