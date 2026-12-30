/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x0899d0d8 _GLOBAL__I_constructorTrace=0x0899d0bc _Z41__static_initialization_and_destruction_0ii=0x0899ce90 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09d075fc informationVCardsImportCompletedTrace=0x09d075d8 requestSendVCardsTrace=0x09d075f0 responseConnectServiceTrace=0x09d075b4 responseDisconnectServiceTrace=0x09d075c0 responseGetAvailableStorageTrace=0x09d075e4 responseSendVCardTrace=0x09d075cc */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_0970a6e0");
extern const char requestSendVCardsTraceName[] __asm__("s_0970a720");
extern const char responseGetAvailableStorageTraceName[] __asm__("s_0970a768");
extern const char informationVCardsImportCompletedTraceName[] __asm__("s_0970a7b8");
extern const char responseSendVCardTraceName[] __asm__("s_0970a810");
extern const char responseDisconnectServiceTraceName[] __asm__("s_0970a858");
extern const char responseConnectServiceTraceName[] __asm__("s_0970a8a8");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo requestSendVCardsTrace(requestSendVCardsTraceName);
CHBTraceInfo responseGetAvailableStorageTrace(responseGetAvailableStorageTraceName);
CHBTraceInfo informationVCardsImportCompletedTrace(informationVCardsImportCompletedTraceName);
CHBTraceInfo responseSendVCardTrace(responseSendVCardTraceName);
CHBTraceInfo responseDisconnectServiceTrace(responseDisconnectServiceTraceName);
CHBTraceInfo responseConnectServiceTrace(responseConnectServiceTraceName);
