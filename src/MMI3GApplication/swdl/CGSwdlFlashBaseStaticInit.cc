/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_messageTrace=0x086df068 _GLOBAL__I_messageTrace=0x086df04c _Z41__static_initialization_and_destruction_0ii=0x086dee38 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 flashRawEraseInternalTrace=0x09ce57fc flashRawEraseTrace=0x09ce5808 flashRawIOTrace=0x09ce582c flashRawReadTrace=0x09ce5820 flashRawWriteTrace=0x09ce5814 getFlashInfoTrace=0x09ce57f0 internalEraseTargetSimuTrace=0x09ce57d8 internalEraseTargetTrace=0x09ce57e4 messageTrace=0x09ce5838 textString=0x09ce57c8 verifyErasedFlashSegmentTrace=0x09ce57cc */
#include "CHBTraceInfo.h"
#include "CHBString.h"

extern const char messageTraceName[] __asm__("s_095cda74");
extern const char flashRawIOTraceName[] __asm__("s_095cdaa4");
extern const char flashRawReadTraceName[] __asm__("s_095cdad4");
extern const char flashRawWriteTraceName[] __asm__("s_095cdb08");
extern const char flashRawEraseTraceName[] __asm__("s_095cdb3c");
extern const char flashRawEraseInternalTraceName[] __asm__("s_095cdb70");
extern const char getFlashInfoTraceName[] __asm__("s_095cdbac");
extern const char internalEraseTargetTraceName[] __asm__("s_095cdbe0");
extern const char internalEraseTargetSimuTraceName[] __asm__("s_095cdc1c");
extern const char verifyErasedFlashSegmentTraceName[] __asm__("s_095cdc5c");
extern const char textText[] __asm__("s_095cdc9c");

CHBTraceInfo messageTrace(messageTraceName);
CHBTraceInfo flashRawIOTrace(flashRawIOTraceName);
CHBTraceInfo flashRawReadTrace(flashRawReadTraceName);
CHBTraceInfo flashRawWriteTrace(flashRawWriteTraceName);
CHBTraceInfo flashRawEraseTrace(flashRawEraseTraceName);
CHBTraceInfo flashRawEraseInternalTrace(flashRawEraseInternalTraceName);
CHBTraceInfo getFlashInfoTrace(getFlashInfoTraceName);
CHBTraceInfo internalEraseTargetTrace(internalEraseTargetTraceName);
CHBTraceInfo internalEraseTargetSimuTrace(internalEraseTargetSimuTraceName);
CHBTraceInfo verifyErasedFlashSegmentTrace(verifyErasedFlashSegmentTraceName);
CHBString textString(textText);
