/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

extern const CHBTraceInfo kConManStubTrace __asm__("d_09d003b8");
void conManTraceStub() __asm__("FUN_088ac744");
void conManTraceStub() { CHBTrace t(&kConManStubTrace); }

extern const CHBTraceInfo kEngAudioStubTrace __asm__("d_09d048dc");
void engAudioTraceStub() __asm__("FUN_0893a16c");
void engAudioTraceStub() { CHBTrace t(&kEngAudioStubTrace); }

extern const CHBTraceInfo kEngStubTraceA __asm__("d_09d04990");
void engTraceStubA() __asm__("FUN_0893cf84");
void engTraceStubA() { CHBTrace t(&kEngStubTraceA); }

extern const CHBTraceInfo kEngStubTraceB __asm__("d_09d04984");
void engTraceStubB() __asm__("FUN_0893cfc0");
void engTraceStubB() { CHBTrace t(&kEngStubTraceB); }

extern const CHBTraceInfo kSmsStubTrace __asm__("d_09d05958");
void smsTraceStub() __asm__("FUN_0896afe8");
void smsTraceStub() { CHBTrace t(&kSmsStubTrace); }

extern const CHBTraceInfo kTelStubTrace __asm__("d_09d07608");
void telTraceStub() __asm__("FUN_0899d12c");
void telTraceStub() { CHBTrace t(&kTelStubTrace); }

extern const CHBTraceInfo kClimateAuxTimerTrace __asm__("d_09cfd784");
extern const char kMsgClimateAuxTimerUnused[] __asm__("s_09666810");
void climateRequestGetAuxTimerUnused() __asm__("FUN_08840e44");
void climateRequestGetAuxTimerUnused()
{
    CHBTrace t(&kClimateAuxTimerTrace);
    t.info(kMsgClimateAuxTimerUnused);
}

extern const CHBTraceInfo kSmsUnusedTrace __asm__("d_09d05a90");
extern const char kMsgSmsUnused[] __asm__("s_096ee3e4");
void smsUnusedRequestStub() __asm__("FUN_0896a9d4");
void smsUnusedRequestStub()
{
    CHBTrace t(&kSmsUnusedTrace);
    t.info(kMsgSmsUnused);
}

extern const CHBTraceInfo kOnOffDisplayReadyTrace __asm__("d_09d01c08");
extern const char kMsgOnOffDisplayReady[] __asm__("s_096a8190");
void onOffNotifyDisplayReady(char *sub) __asm__("FUN_088e3198");
void onOffRequestDisplayReady(char *self) __asm__("FUN_088d9c10");
void onOffRequestDisplayReady(char *self)
{
    CHBTrace t(&kOnOffDisplayReadyTrace);
    t.info(kMsgOnOffDisplayReady);
    onOffNotifyDisplayReady(self + 1204);
}

int getAddressbookDefaultTimeout() __asm__("FUN_08879e10");
int getAddressbookDefaultTimeout()
{
    return 10000;
}
