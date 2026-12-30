/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestLI_SelectionCriteriaDescriptionTrace=0x081e4524 _GLOBAL__I_requestLI_SelectionCriteriaDescriptionTrace=0x081e4508 _Z41__static_initialization_and_destruction_0ii=0x081e4104 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN20CNavCoreRingSpeicherC1EPFivES1_=0x08e45f64 _ZN20CNavCoreRingSpeicherD1Ev=0x081b3e64 navCoreRingSpeicher=0x09a763a8 readLI_ErrorTrace=0x09a763b8 readLI_TryBestMatchPlusTrace=0x09a763dc readLI_TryBestMatchTrace=0x09a763e8 readLI_ValueListGetTrace=0x09a76400 readLI_ValueSpellGetTrace=0x09a763f4 readRingSpeicherTrace=0x09a7640c readSDS_GetListInfoTrace=0x09a763d0 readSDS_TranslateListTrace=0x09a763c4 requestLI_LocationDescriptionTransformTrace=0x09a7649c requestLI_SelectionCriteriaDescriptionTrace=0x09a764b4 requestLI_SelectionCriteriaTrace=0x09a764a8 requestLI_TryBestMatchPlusTrace=0x09a76454 requestLI_TryBestMatchTrace=0x09a76460 requestLI_ValueCountGetTrace=0x09a76490 requestLI_ValueDetailGetTrace=0x09a7646c requestLI_ValueListGetTrace=0x09a76484 requestLI_ValueSpellGetTrace=0x09a76478 requestSDS_GetListInfoTrace=0x09a76430 requestSDS_PrepareListTrace=0x09a76448 requestSDS_ReleaseListTrace=0x09a7643c requestSDS_TranslateListTrace=0x09a76424 requestTrace=0x09a76418 */
#include "CHBTraceInfo.h"

class CNavCoreRingSpeicher {
public:
    CNavCoreRingSpeicher(int ( *)(), int ( *)());
    ~CNavCoreRingSpeicher();

private:
    int m_data[4];
};

extern const char requestLI_SelectionCriteriaDescriptionTraceName[] __asm__("s_09410750");
extern const char requestLI_SelectionCriteriaTraceName[] __asm__("s_094107ac");
extern const char requestLI_LocationDescriptionTransformTraceName[] __asm__("s_09410800");
extern const char requestLI_ValueCountGetTraceName[] __asm__("s_0941085c");
extern const char requestLI_ValueListGetTraceName[] __asm__("s_094108ac");
extern const char requestLI_ValueSpellGetTraceName[] __asm__("s_094108f8");
extern const char requestLI_ValueDetailGetTraceName[] __asm__("s_09410948");
extern const char requestLI_TryBestMatchTraceName[] __asm__("s_09410998");
extern const char requestLI_TryBestMatchPlusTraceName[] __asm__("s_094109e4");
extern const char requestSDS_PrepareListTraceName[] __asm__("s_09410a34");
extern const char requestSDS_ReleaseListTraceName[] __asm__("s_09410a80");
extern const char requestSDS_GetListInfoTraceName[] __asm__("s_09410acc");
extern const char requestSDS_TranslateListTraceName[] __asm__("s_09410b18");
extern const char requestTraceName[] __asm__("s_09410b68");
extern const char readRingSpeicherTraceName[] __asm__("s_09410ba8");
extern const char readLI_ValueListGetTraceName[] __asm__("s_09410bf0");
extern const char readLI_ValueSpellGetTraceName[] __asm__("s_09410c3c");
extern const char readLI_TryBestMatchTraceName[] __asm__("s_09410c88");
extern const char readLI_TryBestMatchPlusTraceName[] __asm__("s_09410cd4");
extern const char readSDS_GetListInfoTraceName[] __asm__("s_09410d24");
extern const char readSDS_TranslateListTraceName[] __asm__("s_09410d70");
extern const char readLI_ErrorTraceName[] __asm__("s_09410dbc");
int callback() __asm__("FUN_081fc0e4");
int callback2() __asm__("FUN_081fc0f8");

CHBTraceInfo requestLI_SelectionCriteriaDescriptionTrace(requestLI_SelectionCriteriaDescriptionTraceName);
CHBTraceInfo requestLI_SelectionCriteriaTrace(requestLI_SelectionCriteriaTraceName);
CHBTraceInfo requestLI_LocationDescriptionTransformTrace(requestLI_LocationDescriptionTransformTraceName);
CHBTraceInfo requestLI_ValueCountGetTrace(requestLI_ValueCountGetTraceName);
CHBTraceInfo requestLI_ValueListGetTrace(requestLI_ValueListGetTraceName);
CHBTraceInfo requestLI_ValueSpellGetTrace(requestLI_ValueSpellGetTraceName);
CHBTraceInfo requestLI_ValueDetailGetTrace(requestLI_ValueDetailGetTraceName);
CHBTraceInfo requestLI_TryBestMatchTrace(requestLI_TryBestMatchTraceName);
CHBTraceInfo requestLI_TryBestMatchPlusTrace(requestLI_TryBestMatchPlusTraceName);
CHBTraceInfo requestSDS_PrepareListTrace(requestSDS_PrepareListTraceName);
CHBTraceInfo requestSDS_ReleaseListTrace(requestSDS_ReleaseListTraceName);
CHBTraceInfo requestSDS_GetListInfoTrace(requestSDS_GetListInfoTraceName);
CHBTraceInfo requestSDS_TranslateListTrace(requestSDS_TranslateListTraceName);
CHBTraceInfo requestTrace(requestTraceName);
CHBTraceInfo readRingSpeicherTrace(readRingSpeicherTraceName);
CHBTraceInfo readLI_ValueListGetTrace(readLI_ValueListGetTraceName);
CHBTraceInfo readLI_ValueSpellGetTrace(readLI_ValueSpellGetTraceName);
CHBTraceInfo readLI_TryBestMatchTrace(readLI_TryBestMatchTraceName);
CHBTraceInfo readLI_TryBestMatchPlusTrace(readLI_TryBestMatchPlusTraceName);
CHBTraceInfo readSDS_GetListInfoTrace(readSDS_GetListInfoTraceName);
CHBTraceInfo readSDS_TranslateListTrace(readSDS_TranslateListTraceName);
CHBTraceInfo readLI_ErrorTrace(readLI_ErrorTraceName);
CNavCoreRingSpeicher navCoreRingSpeicher(callback, callback2);
