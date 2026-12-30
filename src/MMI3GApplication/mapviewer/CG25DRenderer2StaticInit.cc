/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _GLOBAL__D_traceInit=0x0930c420 _GLOBAL__I_traceInit=0x0930c404 _Z41__static_initialization_and_destruction_0ii=0x0930c01c _ZGVN11CGNullPointIiE4nullE=0x09a61774 _ZGVN12CScreenPointIiE4nullE=0x09a6c50c _ZN11CGNullPointIiE4nullE=0x09a64004 _ZN11CHBTraceArgC1ER15CHBTraceCommandPKci=0x0807b6ec _ZN11CHBTraceArgD1Ev=0x0807b710 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN12CScreenPointIiE4nullE=0x09a6c514 _ZN15CHBTraceCommandC1EPFvvEPKcS3_=0x0807c028 _ZN15CHBTraceCommandD1Ev=0x0807c174 _ZN24CHBTraceCommandParameterC1ER15CHBTraceCommandPKci=0x0807b720 _ZN24CHBTraceCommandParameterD1Ev=0x0807b794 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 markDispPosCommand=0x09d8a194 markDispPosPrevx=0x09d8a16c markDispPosPrevy=0x09d8a164 markDispPosX=0x09d8a184 markDispPosY=0x09d8a174 markedPoint=0x09d8a1e4 rendererName=0x09d8a160 setDbgFlagsCommand=0x09d8a1c8 setDbgFlagsParam=0x09d8a1b8 setDbgFlagsPrevFlags=0x09d8a1b0 traceEndNewImageInstanceGroup=0x09d8a204 traceFinishRender=0x09d8a21c traceInit=0x09d8a234 traceRender=0x09d8a228 traceRenderTemporaryIcons=0x09d8a1f8 traceSwitchRenderToMap=0x09d8a210 traceUpdateViewingFrustum=0x09d8a1ec */
#include "CGSharedStatics.h"
#include "CHBString.h"
#include "CHBTraceCommand.h"
#include "CHBTraceInfo.h"

struct CGMarkedPoint {
    CGMarkedPoint(int x, int y) : m_x(x), m_y(y) {}

    int m_x;
    int m_y;
};

extern const char textInit[] __asm__("s_09a0c1b4");
extern const char textRender[] __asm__("s_09a0c1e0");
extern const char textFinishRender[] __asm__("s_09a0c210");
extern const char textSwitchRenderToMap[] __asm__("s_09a0c244");
extern const char textEndNewImageInstanceGroup[] __asm__("s_09a0c280");
extern const char textRenderTemporaryIcons[] __asm__("s_09a0c2c0");
extern const char textUpdateViewingFrustum[] __asm__("s_09a0c2fc");
extern const char text25DMap[] __asm__("s_09a0c338");
CHBTraceCommandHandler handleSetDbgFlags __asm__("FUN_09307a34");
extern const char nameSetDbgFlags[] __asm__("s_09a0c340");
extern const char helpSetDbgFlags[] __asm__("s_09a0c35c");
extern const char textParam[] __asm__("s_09a0c37c");
extern const char textPrevFlags[] __asm__("s_09a0c384");
CHBTraceCommandHandler handleMarkDispPos __asm__("FUN_09307a80");
extern const char nameMarkDispPos[] __asm__("s_09a0c390");
extern const char helpMarkDispPos[] __asm__("s_09a0c3ac");
extern const char textX[] __asm__("s_09a0c3c4");
extern const char textY[] __asm__("s_09a0c3c8");
extern const char textPrevx[] __asm__("s_09a0c3cc");
extern const char textPrevy[] __asm__("s_09a0c3d4");

template const CGNullPoint<int> CGNullPoint<int>::null;
CHBTraceInfo traceInit(textInit);
CHBTraceInfo traceRender(textRender);
CHBTraceInfo traceFinishRender(textFinishRender);
CHBTraceInfo traceSwitchRenderToMap(textSwitchRenderToMap);
CHBTraceInfo traceEndNewImageInstanceGroup(textEndNewImageInstanceGroup);
CHBTraceInfo traceRenderTemporaryIcons(textRenderTemporaryIcons);
CHBTraceInfo traceUpdateViewingFrustum(textUpdateViewingFrustum);
CGMarkedPoint markedPoint(-1, -1);
CHBString rendererName(text25DMap);
template const CScreenPoint<int> CScreenPoint<int>::null;
CHBTraceCommand setDbgFlagsCommand(handleSetDbgFlags, nameSetDbgFlags, helpSetDbgFlags);
CHBTraceCommandParameter setDbgFlagsParam(setDbgFlagsCommand, textParam, 1);
CHBTraceArg setDbgFlagsPrevFlags(setDbgFlagsCommand, textPrevFlags, 1);
CHBTraceCommand markDispPosCommand(handleMarkDispPos, nameMarkDispPos, helpMarkDispPos);
CHBTraceCommandParameter markDispPosX(markDispPosCommand, textX, 1);
CHBTraceCommandParameter markDispPosY(markDispPosCommand, textY, 1);
CHBTraceArg markDispPosPrevx(markDispPosCommand, textPrevx, 1);
CHBTraceArg markDispPosPrevy(markDispPosCommand, textPrevy, 1);
