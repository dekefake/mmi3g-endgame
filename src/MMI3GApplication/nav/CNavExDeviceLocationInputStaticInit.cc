/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_moduleVersion=0x08e26efc _GLOBAL__I_moduleVersion=0x08e26ee0 _Z41__static_initialization_and_destruction_0ii=0x08e26ad4 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 getLI_ValueListGetStatusTrace=0x09d109ac moduleVersion=0x09d10aa8 requestLI_LocationDescriptionTransformTrace=0x09d10a90 requestLI_SelectionCriteriaTrace=0x09d10a9c requestLI_TryBestMatchPlusTrace=0x09d10a48 requestLI_TryBestMatchTrace=0x09d10a54 requestLI_ValueCountGetTrace=0x09d10a84 requestLI_ValueDetailGetTrace=0x09d10a60 requestLI_ValueListGetTrace=0x09d10a78 requestLI_ValueSpellGetTrace=0x09d10a6c requestSDS_GetListInfoTrace=0x09d10a30 requestSDS_PrepareListTrace=0x09d10a3c requestSDS_TranslateListTrace=0x09d10a24 responseLI_LocationDescriptionTransformTrace=0x09d10a00 responseLI_SelectionCriteriaDescriptionTrace=0x09d10a18 responseLI_SelectionCriteriaTrace=0x09d10a0c responseLI_TryBestMatchPlusTrace=0x09d109b8 responseLI_TryBestMatchTrace=0x09d109c4 responseLI_ValueCountGetTrace=0x09d109f4 responseLI_ValueDetailGetTrace=0x09d109d0 responseLI_ValueListGetTrace=0x09d109e8 responseLI_ValueSpellGetTrace=0x09d109dc responseSDS_GetListInfoTrace=0x09d109a0 responseSDS_TranslateListTrace=0x09d10994 */
#include "CHBTraceInfo.h"

extern const char requestLI_SelectionCriteriaTraceName[] __asm__("s_09864950");
extern const char requestLI_LocationDescriptionTransformTraceName[] __asm__("s_098649a0");
extern const char requestLI_ValueCountGetTraceName[] __asm__("s_098649fc");
extern const char requestLI_ValueListGetTraceName[] __asm__("s_09864a48");
extern const char requestLI_ValueSpellGetTraceName[] __asm__("s_09864a94");
extern const char requestLI_ValueDetailGetTraceName[] __asm__("s_09864ae0");
extern const char requestLI_TryBestMatchTraceName[] __asm__("s_09864b2c");
extern const char requestLI_TryBestMatchPlusTraceName[] __asm__("s_09864b78");
extern const char requestSDS_PrepareListTraceName[] __asm__("s_09864bc8");
extern const char requestSDS_GetListInfoTraceName[] __asm__("s_09864c14");
extern const char requestSDS_TranslateListTraceName[] __asm__("s_09864c60");
extern const char responseLI_SelectionCriteriaDescriptionTraceName[] __asm__("s_09864cac");
extern const char responseLI_SelectionCriteriaTraceName[] __asm__("s_09864d08");
extern const char responseLI_LocationDescriptionTransformTraceName[] __asm__("s_09864d58");
extern const char responseLI_ValueCountGetTraceName[] __asm__("s_09864db4");
extern const char responseLI_ValueListGetTraceName[] __asm__("s_09864e00");
extern const char responseLI_ValueSpellGetTraceName[] __asm__("s_09864e4c");
extern const char responseLI_ValueDetailGetTraceName[] __asm__("s_09864e98");
extern const char responseLI_TryBestMatchTraceName[] __asm__("s_09864ee4");
extern const char responseLI_TryBestMatchPlusTraceName[] __asm__("s_09864f30");
extern const char getLI_ValueListGetStatusTraceName[] __asm__("s_09864f80");
extern const char responseSDS_GetListInfoTraceName[] __asm__("s_09864fcc");
extern const char responseSDS_TranslateListTraceName[] __asm__("s_09865018");
const char *implVersion() __asm__("FUN_08e26f18");

const char *moduleVersion = implVersion();
CHBTraceInfo requestLI_SelectionCriteriaTrace(requestLI_SelectionCriteriaTraceName);
CHBTraceInfo requestLI_LocationDescriptionTransformTrace(requestLI_LocationDescriptionTransformTraceName);
CHBTraceInfo requestLI_ValueCountGetTrace(requestLI_ValueCountGetTraceName);
CHBTraceInfo requestLI_ValueListGetTrace(requestLI_ValueListGetTraceName);
CHBTraceInfo requestLI_ValueSpellGetTrace(requestLI_ValueSpellGetTraceName);
CHBTraceInfo requestLI_ValueDetailGetTrace(requestLI_ValueDetailGetTraceName);
CHBTraceInfo requestLI_TryBestMatchTrace(requestLI_TryBestMatchTraceName);
CHBTraceInfo requestLI_TryBestMatchPlusTrace(requestLI_TryBestMatchPlusTraceName);
CHBTraceInfo requestSDS_PrepareListTrace(requestSDS_PrepareListTraceName);
CHBTraceInfo requestSDS_GetListInfoTrace(requestSDS_GetListInfoTraceName);
CHBTraceInfo requestSDS_TranslateListTrace(requestSDS_TranslateListTraceName);
CHBTraceInfo responseLI_SelectionCriteriaDescriptionTrace(responseLI_SelectionCriteriaDescriptionTraceName);
CHBTraceInfo responseLI_SelectionCriteriaTrace(responseLI_SelectionCriteriaTraceName);
CHBTraceInfo responseLI_LocationDescriptionTransformTrace(responseLI_LocationDescriptionTransformTraceName);
CHBTraceInfo responseLI_ValueCountGetTrace(responseLI_ValueCountGetTraceName);
CHBTraceInfo responseLI_ValueListGetTrace(responseLI_ValueListGetTraceName);
CHBTraceInfo responseLI_ValueSpellGetTrace(responseLI_ValueSpellGetTraceName);
CHBTraceInfo responseLI_ValueDetailGetTrace(responseLI_ValueDetailGetTraceName);
CHBTraceInfo responseLI_TryBestMatchTrace(responseLI_TryBestMatchTraceName);
CHBTraceInfo responseLI_TryBestMatchPlusTrace(responseLI_TryBestMatchPlusTraceName);
CHBTraceInfo getLI_ValueListGetStatusTrace(getLI_ValueListGetStatusTraceName);
CHBTraceInfo responseSDS_GetListInfoTrace(responseSDS_GetListInfoTraceName);
CHBTraceInfo responseSDS_TranslateListTrace(responseSDS_TranslateListTraceName);
