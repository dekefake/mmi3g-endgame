/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestSelectServiceTrace=0x089b7598 _GLOBAL__I_requestSelectServiceTrace=0x089b757c _Z41__static_initialization_and_destruction_0ii=0x089b7260 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 requestEnableDiversityTrace=0x09d08808 requestEnableKeyPanelTrace=0x09d087fc requestEnablePresetKeyPanelTrace=0x09d0879c requestGetEPGDetailDataTrace=0x09d087c0 requestIncMovedTrace=0x09d087a8 requestKeyPressedTrace=0x09d087b4 requestSelectNextServiceTrace=0x09d08844 requestSelectServiceTrace=0x09d08850 requestSetAVNormTrace=0x09d087d8 requestSetAudioFormatTrace=0x09d0882c requestSetEPGModeTrace=0x09d087cc requestSetNormAreaSubListTrace=0x09d087e4 requestSetNormAreaTrace=0x09d08814 requestSetTerminalModeTrace=0x09d087f0 requestSetVideoFormatTrace=0x09d08820 requestStartAutostoreTrace=0x09d08790 requestStopAutostoreTrace=0x09d08784 requestSwitchSourceTrace=0x09d08838 */
#include "CHBTraceInfo.h"

extern const char requestSelectServiceTraceName[] __asm__("s_09718c1c");
extern const char requestSelectNextServiceTraceName[] __asm__("s_09718c64");
extern const char requestSwitchSourceTraceName[] __asm__("s_09718cb0");
extern const char requestSetAudioFormatTraceName[] __asm__("s_09718cf8");
extern const char requestSetVideoFormatTraceName[] __asm__("s_09718d40");
extern const char requestSetNormAreaTraceName[] __asm__("s_09718d88");
extern const char requestEnableDiversityTraceName[] __asm__("s_09718dd0");
extern const char requestEnableKeyPanelTraceName[] __asm__("s_09718e1c");
extern const char requestSetTerminalModeTraceName[] __asm__("s_09718e64");
extern const char requestSetNormAreaSubListTraceName[] __asm__("s_09718eb0");
extern const char requestSetAVNormTraceName[] __asm__("s_09718efc");
extern const char requestSetEPGModeTraceName[] __asm__("s_09718f40");
extern const char requestGetEPGDetailDataTraceName[] __asm__("s_09718f84");
extern const char requestKeyPressedTraceName[] __asm__("s_09718fd0");
extern const char requestIncMovedTraceName[] __asm__("s_09719014");
extern const char requestEnablePresetKeyPanelTraceName[] __asm__("s_09719058");
extern const char requestStartAutostoreTraceName[] __asm__("s_097190a8");
extern const char requestStopAutostoreTraceName[] __asm__("s_097190f0");

CHBTraceInfo requestSelectServiceTrace(requestSelectServiceTraceName);
CHBTraceInfo requestSelectNextServiceTrace(requestSelectNextServiceTraceName);
CHBTraceInfo requestSwitchSourceTrace(requestSwitchSourceTraceName);
CHBTraceInfo requestSetAudioFormatTrace(requestSetAudioFormatTraceName);
CHBTraceInfo requestSetVideoFormatTrace(requestSetVideoFormatTraceName);
CHBTraceInfo requestSetNormAreaTrace(requestSetNormAreaTraceName);
CHBTraceInfo requestEnableDiversityTrace(requestEnableDiversityTraceName);
CHBTraceInfo requestEnableKeyPanelTrace(requestEnableKeyPanelTraceName);
CHBTraceInfo requestSetTerminalModeTrace(requestSetTerminalModeTraceName);
CHBTraceInfo requestSetNormAreaSubListTrace(requestSetNormAreaSubListTraceName);
CHBTraceInfo requestSetAVNormTrace(requestSetAVNormTraceName);
CHBTraceInfo requestSetEPGModeTrace(requestSetEPGModeTraceName);
CHBTraceInfo requestGetEPGDetailDataTrace(requestGetEPGDetailDataTraceName);
CHBTraceInfo requestKeyPressedTrace(requestKeyPressedTraceName);
CHBTraceInfo requestIncMovedTrace(requestIncMovedTraceName);
CHBTraceInfo requestEnablePresetKeyPanelTrace(requestEnablePresetKeyPanelTraceName);
CHBTraceInfo requestStartAutostoreTrace(requestStartAutostoreTraceName);
CHBTraceInfo requestStopAutostoreTrace(requestStopAutostoreTraceName);
