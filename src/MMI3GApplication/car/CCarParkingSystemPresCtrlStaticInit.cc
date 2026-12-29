/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x0886bd6c _GLOBAL__I_constructorTrace=0x0886bd50 _Z41__static_initialization_and_destruction_0ii=0x0886ba04 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09cfec88 requestCancelPopupNewSvcTrace=0x09cfeba4 requestCancelPopupNewTrace=0x09cfebc8 requestCancelPopupTrace=0x09cfebec requestQueuePopupSvcTrace=0x09cfebb0 requestQueuePopupTrace=0x09cfebe0 requestSetAPSDefaultParkingModeTrace=0x09cfec7c requestSetAPSFrequenceFrontTrace=0x09cfec64 requestSetAPSFrequenceRearTrace=0x09cfec58 requestSetAPSMuteTrace=0x09cfec70 requestSetAPSVolumeFrontTrace=0x09cfec4c requestSetAPSVolumeRearTrace=0x09cfec40 requestSetHMIStateIsReadyTrace=0x09cfebd4 requestSetRVCBrightnessTrace=0x09cfec04 requestSetRVCColorTrace=0x09cfec1c requestSetRVCContrastTrace=0x09cfec10 requestSetRVCFollowUpTimeTrace=0x09cfec34 requestSetRVCParkingModeTrace=0x09cfec28 requestShowPopupSvcTrace=0x09cfebbc requestShowPopupTrace=0x09cfebf8 */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_09677ea8");
extern const char requestSetAPSDefaultParkingModeTraceName[] __asm__("s_09677f00");
extern const char requestSetAPSMuteTraceName[] __asm__("s_09677f6c");
extern const char requestSetAPSFrequenceFrontTraceName[] __asm__("s_09677fcc");
extern const char requestSetAPSFrequenceRearTraceName[] __asm__("s_09678034");
extern const char requestSetAPSVolumeFrontTraceName[] __asm__("s_0967809c");
extern const char requestSetAPSVolumeRearTraceName[] __asm__("s_09678104");
extern const char requestSetRVCFollowUpTimeTraceName[] __asm__("s_09678168");
extern const char requestSetRVCParkingModeTraceName[] __asm__("s_096781d0");
extern const char requestSetRVCColorTraceName[] __asm__("s_09678238");
extern const char requestSetRVCContrastTraceName[] __asm__("s_09678298");
extern const char requestSetRVCBrightnessTraceName[] __asm__("s_096782fc");
extern const char requestShowPopupTraceName[] __asm__("s_09678360");
extern const char requestCancelPopupTraceName[] __asm__("s_096783c0");
extern const char requestQueuePopupTraceName[] __asm__("s_09678420");
extern const char requestSetHMIStateIsReadyTraceName[] __asm__("s_09678480");
extern const char requestCancelPopupNewTraceName[] __asm__("s_096784e8");
extern const char requestShowPopupSvcTraceName[] __asm__("s_0967854c");
extern const char requestQueuePopupSvcTraceName[] __asm__("s_096785ac");
extern const char requestCancelPopupNewSvcTraceName[] __asm__("s_09678610");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo requestSetAPSDefaultParkingModeTrace(requestSetAPSDefaultParkingModeTraceName);
CHBTraceInfo requestSetAPSMuteTrace(requestSetAPSMuteTraceName);
CHBTraceInfo requestSetAPSFrequenceFrontTrace(requestSetAPSFrequenceFrontTraceName);
CHBTraceInfo requestSetAPSFrequenceRearTrace(requestSetAPSFrequenceRearTraceName);
CHBTraceInfo requestSetAPSVolumeFrontTrace(requestSetAPSVolumeFrontTraceName);
CHBTraceInfo requestSetAPSVolumeRearTrace(requestSetAPSVolumeRearTraceName);
CHBTraceInfo requestSetRVCFollowUpTimeTrace(requestSetRVCFollowUpTimeTraceName);
CHBTraceInfo requestSetRVCParkingModeTrace(requestSetRVCParkingModeTraceName);
CHBTraceInfo requestSetRVCColorTrace(requestSetRVCColorTraceName);
CHBTraceInfo requestSetRVCContrastTrace(requestSetRVCContrastTraceName);
CHBTraceInfo requestSetRVCBrightnessTrace(requestSetRVCBrightnessTraceName);
CHBTraceInfo requestShowPopupTrace(requestShowPopupTraceName);
CHBTraceInfo requestCancelPopupTrace(requestCancelPopupTraceName);
CHBTraceInfo requestQueuePopupTrace(requestQueuePopupTraceName);
CHBTraceInfo requestSetHMIStateIsReadyTrace(requestSetHMIStateIsReadyTraceName);
CHBTraceInfo requestCancelPopupNewTrace(requestCancelPopupNewTraceName);
CHBTraceInfo requestShowPopupSvcTrace(requestShowPopupSvcTraceName);
CHBTraceInfo requestQueuePopupSvcTrace(requestQueuePopupSvcTraceName);
CHBTraceInfo requestCancelPopupNewSvcTrace(requestCancelPopupNewSvcTraceName);
