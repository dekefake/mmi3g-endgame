/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x0886c9ac _GLOBAL__I_constructorTrace=0x0886c990 _Z41__static_initialization_and_destruction_0ii=0x0886c7d8 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09cfed00 handleSVCCapabilitiesTrace=0x09cfece8 handleSVCRequestTrace=0x09cfecd0 isSVCOpStateNormalTrace=0x09cfecc4 processStatusSideViewCameraTrace=0x09cfecdc processStatusTrace=0x09cfecf4 sendCancelPopupNewSvcTrace=0x09cfeca0 sendQueuePopupSvcTrace=0x09cfecac sendShowPopupSvcTrace=0x09cfecb8 verifypopupSequenceTrace=0x09cfec94 */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_09678c08");
extern const char processStatusTraceName[] __asm__("s_09678c60");
extern const char handleSVCCapabilitiesTraceName[] __asm__("s_09678cb8");
extern const char processStatusSideViewCameraTraceName[] __asm__("s_09678d18");
extern const char handleSVCRequestTraceName[] __asm__("s_09678d80");
extern const char isSVCOpStateNormalTraceName[] __asm__("s_09678ddc");
extern const char sendShowPopupSvcTraceName[] __asm__("s_09678e38");
extern const char sendQueuePopupSvcTraceName[] __asm__("s_09678e94");
extern const char sendCancelPopupNewSvcTraceName[] __asm__("s_09678ef0");
extern const char verifypopupSequenceTraceName[] __asm__("s_09678f50");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo processStatusTrace(processStatusTraceName);
CHBTraceInfo handleSVCCapabilitiesTrace(handleSVCCapabilitiesTraceName);
CHBTraceInfo processStatusSideViewCameraTrace(processStatusSideViewCameraTraceName);
CHBTraceInfo handleSVCRequestTrace(handleSVCRequestTraceName);
CHBTraceInfo isSVCOpStateNormalTrace(isSVCOpStateNormalTraceName);
CHBTraceInfo sendShowPopupSvcTrace(sendShowPopupSvcTraceName);
CHBTraceInfo sendQueuePopupSvcTrace(sendQueuePopupSvcTraceName);
CHBTraceInfo sendCancelPopupNewSvcTrace(sendCancelPopupNewSvcTraceName);
CHBTraceInfo verifypopupSequenceTrace(verifypopupSequenceTraceName);
