/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x0886e728 _GLOBAL__I_constructorTrace=0x0886e70c _Z41__static_initialization_and_destruction_0ii=0x0886e3d4 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09cfede4 handleStoreConfigDataTrace=0x09cfed0c haveCdefOpsOnlyApsFunctTrace=0x09cfed18 initSendEinParkHilfeTrace=0x09cfed24 processStatusEinParkHilfeAbstandHintenTrace=0x09cfed3c processStatusEinParkHilfeAbstandVorneTrace=0x09cfed48 processStatusEinParkHilfeConfigTrace=0x09cfed54 processStatusEinParkHilfeDarstellungTrace=0x09cfed30 processStatusEinParkHilfeTrace=0x09cfed60 processStatusTrace=0x09cfed6c sendCancelPopupTrace=0x09cfed84 sendQueuePopupTrace=0x09cfed78 sendSetAPSDefaultParkingModeTrace=0x09cfedd8 sendSetAPSFrequenceFrontTrace=0x09cfedc0 sendSetAPSFrequenceRearTrace=0x09cfedb4 sendSetAPSMuteTrace=0x09cfedcc sendSetAPSVolumeFrontTrace=0x09cfeda8 sendSetAPSVolumeRearTrace=0x09cfed9c sendShowPopupTrace=0x09cfed90 */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_09679b34");
extern const char sendSetAPSDefaultParkingModeTraceName[] __asm__("s_09679b90");
extern const char sendSetAPSMuteTraceName[] __asm__("s_09679bfc");
extern const char sendSetAPSFrequenceFrontTraceName[] __asm__("s_09679c5c");
extern const char sendSetAPSFrequenceRearTraceName[] __asm__("s_09679cc4");
extern const char sendSetAPSVolumeFrontTraceName[] __asm__("s_09679d2c");
extern const char sendSetAPSVolumeRearTraceName[] __asm__("s_09679d94");
extern const char sendShowPopupTraceName[] __asm__("s_09679df8");
extern const char sendCancelPopupTraceName[] __asm__("s_09679e58");
extern const char sendQueuePopupTraceName[] __asm__("s_09679eb8");
extern const char processStatusTraceName[] __asm__("s_09679f18");
extern const char processStatusEinParkHilfeTraceName[] __asm__("s_09679f78");
extern const char processStatusEinParkHilfeConfigTraceName[] __asm__("s_09679fe4");
extern const char processStatusEinParkHilfeAbstandVorneTraceName[] __asm__("s_0967a054");
extern const char processStatusEinParkHilfeAbstandHintenTraceName[] __asm__("s_0967a0cc");
extern const char processStatusEinParkHilfeDarstellungTraceName[] __asm__("s_0967a144");
extern const char initSendEinParkHilfeTraceName[] __asm__("s_0967a1b8");
extern const char haveCdefOpsOnlyApsFunctTraceName[] __asm__("s_0967a21c");
extern const char handleStoreConfigDataTraceName[] __asm__("s_0967a284");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo sendSetAPSDefaultParkingModeTrace(sendSetAPSDefaultParkingModeTraceName);
CHBTraceInfo sendSetAPSMuteTrace(sendSetAPSMuteTraceName);
CHBTraceInfo sendSetAPSFrequenceFrontTrace(sendSetAPSFrequenceFrontTraceName);
CHBTraceInfo sendSetAPSFrequenceRearTrace(sendSetAPSFrequenceRearTraceName);
CHBTraceInfo sendSetAPSVolumeFrontTrace(sendSetAPSVolumeFrontTraceName);
CHBTraceInfo sendSetAPSVolumeRearTrace(sendSetAPSVolumeRearTraceName);
CHBTraceInfo sendShowPopupTrace(sendShowPopupTraceName);
CHBTraceInfo sendCancelPopupTrace(sendCancelPopupTraceName);
CHBTraceInfo sendQueuePopupTrace(sendQueuePopupTraceName);
CHBTraceInfo processStatusTrace(processStatusTraceName);
CHBTraceInfo processStatusEinParkHilfeTrace(processStatusEinParkHilfeTraceName);
CHBTraceInfo processStatusEinParkHilfeConfigTrace(processStatusEinParkHilfeConfigTraceName);
CHBTraceInfo processStatusEinParkHilfeAbstandVorneTrace(processStatusEinParkHilfeAbstandVorneTraceName);
CHBTraceInfo processStatusEinParkHilfeAbstandHintenTrace(processStatusEinParkHilfeAbstandHintenTraceName);
CHBTraceInfo processStatusEinParkHilfeDarstellungTrace(processStatusEinParkHilfeDarstellungTraceName);
CHBTraceInfo initSendEinParkHilfeTrace(initSendEinParkHilfeTraceName);
CHBTraceInfo haveCdefOpsOnlyApsFunctTrace(haveCdefOpsOnlyApsFunctTraceName);
CHBTraceInfo handleStoreConfigDataTrace(handleStoreConfigDataTraceName);
