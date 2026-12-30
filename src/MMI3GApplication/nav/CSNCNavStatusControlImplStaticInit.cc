/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_readRingSpeicherTrace=0x081f33c8 _GLOBAL__I_readRingSpeicherTrace=0x081f33ac _Z41__static_initialization_and_destruction_0ii=0x081f3134 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN20CNavCoreRingSpeicherC1EPFivES1_=0x08e45f30 _ZN20CNavCoreRingSpeicherD1Ev=0x081b3e64 navCoreRingSpeicher=0x09a769cc navCoreRingSpeicher2=0x09a769bc navCoreRingSpeicher3=0x09a769ac readNav_StateOfOperationTrace=0x09a769e8 readNav_TriggerCommandTrace=0x09a769dc readRingSpeicherTrace=0x09a76a48 requestACLineCmdTrace=0x09a76a0c requestNav_CharacterSetTrace=0x09a76a30 requestNav_DiskInfoTrace=0x09a76a18 requestNav_MetricSystemTrace=0x09a76a24 requestNav_StateOfOperationChangeTrace=0x09a76a3c requestNav_TriggerCommandTrace=0x09a76a00 sendLanguageToNavCoreTrace=0x09a769f4 */
#include "CHBTraceInfo.h"

class CNavCoreRingSpeicher {
public:
    CNavCoreRingSpeicher(int ( *)(), int ( *)());
    ~CNavCoreRingSpeicher();

private:
    int m_data[4];
};

extern const char readRingSpeicherTraceName[] __asm__("s_09415ffc");
extern const char requestNav_StateOfOperationChangeTraceName[] __asm__("s_09416044");
extern const char requestNav_CharacterSetTraceName[] __asm__("s_0941609c");
extern const char requestNav_MetricSystemTraceName[] __asm__("s_094160ec");
extern const char requestNav_DiskInfoTraceName[] __asm__("s_0941613c");
extern const char requestACLineCmdTraceName[] __asm__("s_09416188");
extern const char requestNav_TriggerCommandTraceName[] __asm__("s_094161d0");
extern const char sendLanguageToNavCoreTraceName[] __asm__("s_09416220");
extern const char readNav_StateOfOperationTraceName[] __asm__("s_0941626c");
extern const char readNav_TriggerCommandTraceName[] __asm__("s_094162bc");
int callback() __asm__("FUN_081fcc00");
int callback2() __asm__("FUN_081fcbe4");
int callback3() __asm__("FUN_081fcb58");
int callback4() __asm__("FUN_081fcb3c");
int callback5() __asm__("FUN_081fca94");
int callback6() __asm__("FUN_081fca78");

CHBTraceInfo readRingSpeicherTrace(readRingSpeicherTraceName);
CHBTraceInfo requestNav_StateOfOperationChangeTrace(requestNav_StateOfOperationChangeTraceName);
CHBTraceInfo requestNav_CharacterSetTrace(requestNav_CharacterSetTraceName);
CHBTraceInfo requestNav_MetricSystemTrace(requestNav_MetricSystemTraceName);
CHBTraceInfo requestNav_DiskInfoTrace(requestNav_DiskInfoTraceName);
CHBTraceInfo requestACLineCmdTrace(requestACLineCmdTraceName);
CHBTraceInfo requestNav_TriggerCommandTrace(requestNav_TriggerCommandTraceName);
CHBTraceInfo sendLanguageToNavCoreTrace(sendLanguageToNavCoreTraceName);
CHBTraceInfo readNav_StateOfOperationTrace(readNav_StateOfOperationTraceName);
CHBTraceInfo readNav_TriggerCommandTrace(readNav_TriggerCommandTraceName);
CNavCoreRingSpeicher navCoreRingSpeicher(callback, callback2);
CNavCoreRingSpeicher navCoreRingSpeicher2(callback3, callback4);
CNavCoreRingSpeicher navCoreRingSpeicher3(callback5, callback6);
