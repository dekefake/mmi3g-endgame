/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _GLOBAL__D_initTrace=0x09312b2c _GLOBAL__I_initTrace=0x09312b10 _Z41__static_initialization_and_destruction_0ii=0x0931275c _ZGVN11CGNullPointIiE4nullE=0x09a61774 _ZGVN11CScreenRectIiE4nullE=0x09d0f290 _ZN11CGNullPointIiE4nullE=0x09a64004 _ZN11CHBTraceArgC1ER15CHBTraceCommandPKci=0x0807b6ec _ZN11CHBTraceArgD1Ev=0x0807b710 _ZN11CScreenRectIiE4nullE=0x09d0f298 _ZN11CScreenRectIiEC1Ev=0x080bbd60 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN15CHBTraceCommandC1EPFvvEPKcS3_=0x0807c028 _ZN15CHBTraceCommandD1Ev=0x0807c174 _ZN24CHBTraceCommandParameterC1ER15CHBTraceCommandPKci=0x0807b720 _ZN24CHBTraceCommandParameterD1Ev=0x0807b794 cGTexRenderer_renderTrace=0x09d8a2e0 doNamingTrace=0x09d8a334 finishRenderTrace=0x09d8a34c initTrace=0x09d8a364 paramParameter=0x09d8a2b4 paramParameter2=0x09d8a280 renderCityModelTrace=0x09d8a304 renderMapWithTexturesTrace=0x09d8a31c renderTexturedFacesTrace=0x09d8a2ec renderTexturesTrace=0x09d8a340 renderTrace=0x09d8a358 resultResult=0x09d8a2ac resultResult2=0x09d8a278 setDbgFlagsCommand=0x09d8a2c4 setDepthOffsetCommand=0x09d8a290 setupStencilTrace=0x09d8a310 updateTrace=0x09d8a328 updateViewingFrustumTrace=0x09d8a2f8 */
#include "CHBTraceInfo.h"
#include "CHBTraceCommand.h"
#include "CGSharedStatics.h"

extern const char initTraceName[] __asm__("s_09a0c7fc");
extern const char renderTraceName[] __asm__("s_09a0c828");
extern const char finishRenderTraceName[] __asm__("s_09a0c858");
extern const char renderTexturesTraceName[] __asm__("s_09a0c88c");
extern const char doNamingTraceName[] __asm__("s_09a0c8c4");
extern const char updateTraceName[] __asm__("s_09a0c8f4");
extern const char renderMapWithTexturesTraceName[] __asm__("s_09a0c924");
extern const char setupStencilTraceName[] __asm__("s_09a0c960");
extern const char renderCityModelTraceName[] __asm__("s_09a0c994");
extern const char updateViewingFrustumTraceName[] __asm__("s_09a0c9cc");
extern const char renderTexturedFacesTraceName[] __asm__("s_09a0ca08");
extern const char cGTexRenderer_renderTraceName[] __asm__("s_09a0ca44");
CHBTraceCommandHandler setDbgFlagsHandler __asm__("FUN_0930d828");
extern const char setDbgFlagsCommandName[] __asm__("s_09a0ca80");
extern const char setDbgFlagsCommandHelp[] __asm__("s_09a0ca9c");
extern const char paramName[] __asm__("s_09a0cb6c");
extern const char resultName[] __asm__("s_09a0cb74");
CHBTraceCommandHandler setDepthOffsetHandler __asm__("FUN_0930d874");
extern const char setDepthOffsetCommandName[] __asm__("s_09a0cb7c");
extern const char setDepthOffsetCommandHelp[] __asm__("s_09a0cb9c");

template const CGNullPoint<int> CGNullPoint<int>::null;
CHBTraceInfo initTrace(initTraceName);
CHBTraceInfo renderTrace(renderTraceName);
CHBTraceInfo finishRenderTrace(finishRenderTraceName);
CHBTraceInfo renderTexturesTrace(renderTexturesTraceName);
CHBTraceInfo doNamingTrace(doNamingTraceName);
CHBTraceInfo updateTrace(updateTraceName);
CHBTraceInfo renderMapWithTexturesTrace(renderMapWithTexturesTraceName);
CHBTraceInfo setupStencilTrace(setupStencilTraceName);
CHBTraceInfo renderCityModelTrace(renderCityModelTraceName);
CHBTraceInfo updateViewingFrustumTrace(updateViewingFrustumTraceName);
CHBTraceInfo renderTexturedFacesTrace(renderTexturedFacesTraceName);
CHBTraceInfo cGTexRenderer_renderTrace(cGTexRenderer_renderTraceName);
CHBTraceCommand setDbgFlagsCommand(setDbgFlagsHandler, setDbgFlagsCommandName, setDbgFlagsCommandHelp);
CHBTraceCommandParameter paramParameter(setDbgFlagsCommand, paramName, 1);
CHBTraceArg resultResult(setDbgFlagsCommand, resultName, 1);
CHBTraceCommand setDepthOffsetCommand(setDepthOffsetHandler, setDepthOffsetCommandName, setDepthOffsetCommandHelp);
CHBTraceCommandParameter paramParameter2(setDepthOffsetCommand, paramName, 1);
CHBTraceArg resultResult2(setDepthOffsetCommand, resultName, 1);
template const CScreenRect<int> CScreenRect<int>::null;
