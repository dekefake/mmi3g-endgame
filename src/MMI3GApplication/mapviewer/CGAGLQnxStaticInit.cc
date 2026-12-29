/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_cleanupTrace=0x08d0af94 _GLOBAL__I_cleanupTrace=0x08d0af78 _Z41__static_initialization_and_destruction_0ii=0x08d0aa10 _ZN12CHBMutexPairC1Eii=0x080847d8 _ZN12CHBMutexPairD1Ev=0x080847ec _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN12CGSurfaceMapC1Ei=0x085ad2a4 _ZN12CGSurfaceMapD1Ev=0x085acc7c _ZN13CGSurfacePairC1Ev=0x08d06758 attachWindowSurfaceTrace=0x09d0ca00 blit1Trace=0x09d0ca30 blit2Trace=0x09d0ca24 cgAGLQnxTrace=0x09d0ca3c cleanupTrace=0x09d0ca48 clearSurfaceTrace=0x09d0c988 createEGLSurfaceTrace=0x09d0c91c createGFSurfaceTrace=0x09d0c928 detachWindowSurfaceTrace=0x09d0c910 disableClippingTrace=0x09d0c934 emptyWindowSurfaceCacheTrace=0x09d0c9c4 freeTrace=0x09d0c958 getColorDepthTrace=0x09d0c9d0 getConfigTrace=0x09d0c964 getTrace=0x09d0c97c getZBufferConfigTrace=0x09d0c970 globalConfig=0x09d0c8fc globalDevice=0x09d0c904 globalDisplay=0x09d0c900 globalDisplayInfo=0x09d0c8b8 globalGFDisplay=0x09d0c8b4 globalPbufferConfig=0x09d0c8f8 globalZBufferConfig=0x09d0c8f4 initPBufferSurfaceTrace=0x09d0c9b8 initSurfaceTrace=0x09d0c9f4 makeCurrentTrace=0x09d0ca18 makeUncurrentTrace=0x09d0c9ac mutex=0x09d0c908 mutex2=0x09d0c8ac recreateSurfaceTrace=0x09d0ca0c renderAlphaRectangleTrace=0x09d0c94c renderImageTrace=0x09d0c9e8 renderRectangleTrace=0x09d0c994 renderSolidRectangleTrace=0x09d0c9a0 setClippingTrace=0x09d0c940 surfaceAttachWindowSurfaceTrace=0x09d0c9dc surfaceMap=0x09d0c894 surfacePair=0x09d0c8ec surfacePair2=0x09d0c8e4 */
#include "CHBMutex.h"
#include "CHBTraceInfo.h"

class CGSurfacePair {
public:
    CGSurfacePair();

private:
    int m_data[2];
};

class CGSurfaceMap {
public:
    CGSurfaceMap(int size);
    ~CGSurfaceMap();

private:
    int m_data[6];
};

extern const char cleanupTraceName[] __asm__("s_0982f66c");
extern const char cgAGLQnxTraceName[] __asm__("s_0982f698");
extern const char blit1TraceName[] __asm__("s_0982f6c4");
extern const char blit2TraceName[] __asm__("s_0982f6ec");
extern const char makeCurrentTraceName[] __asm__("s_0982f714");
extern const char recreateSurfaceTraceName[] __asm__("s_0982f744");
extern const char attachWindowSurfaceTraceName[] __asm__("s_0982f778");
extern const char initSurfaceTraceName[] __asm__("s_0982f7b0");
extern const char renderImageTraceName[] __asm__("s_0982f7e0");
extern const char surfaceAttachWindowSurfaceTraceName[] __asm__("s_0982f810");
extern const char getColorDepthTraceName[] __asm__("s_0982f854");
extern const char emptyWindowSurfaceCacheTraceName[] __asm__("s_0982f884");
extern const char initPBufferSurfaceTraceName[] __asm__("s_0982f8cc");
extern const char makeUncurrentTraceName[] __asm__("s_0982f900");
extern const char renderSolidRectangleTraceName[] __asm__("s_0982f930");
extern const char renderRectangleTraceName[] __asm__("s_0982f968");
extern const char clearSurfaceTraceName[] __asm__("s_0982f99c");
extern const char getTraceName[] __asm__("s_0982f9cc");
extern const char getZBufferConfigTraceName[] __asm__("s_0982fa04");
extern const char getConfigTraceName[] __asm__("s_0982fa48");
extern const char freeTraceName[] __asm__("s_0982fa84");
extern const char renderAlphaRectangleTraceName[] __asm__("s_0982fabc");
extern const char setClippingTraceName[] __asm__("s_0982faf4");
extern const char disableClippingTraceName[] __asm__("s_0982fb24");
extern const char createGFSurfaceTraceName[] __asm__("s_0982fb58");
extern const char createEGLSurfaceTraceName[] __asm__("s_0982fb98");
extern const char detachWindowSurfaceTraceName[] __asm__("s_0982fbd8");

CHBTraceInfo cleanupTrace(cleanupTraceName);
CHBTraceInfo cgAGLQnxTrace(cgAGLQnxTraceName);
CHBTraceInfo blit1Trace(blit1TraceName);
CHBTraceInfo blit2Trace(blit2TraceName);
CHBTraceInfo makeCurrentTrace(makeCurrentTraceName);
CHBTraceInfo recreateSurfaceTrace(recreateSurfaceTraceName);
CHBTraceInfo attachWindowSurfaceTrace(attachWindowSurfaceTraceName);
CHBTraceInfo initSurfaceTrace(initSurfaceTraceName);
CHBTraceInfo renderImageTrace(renderImageTraceName);
CHBTraceInfo surfaceAttachWindowSurfaceTrace(surfaceAttachWindowSurfaceTraceName);
CHBTraceInfo getColorDepthTrace(getColorDepthTraceName);
CHBTraceInfo emptyWindowSurfaceCacheTrace(emptyWindowSurfaceCacheTraceName);
CHBTraceInfo initPBufferSurfaceTrace(initPBufferSurfaceTraceName);
CHBTraceInfo makeUncurrentTrace(makeUncurrentTraceName);
CHBTraceInfo renderSolidRectangleTrace(renderSolidRectangleTraceName);
CHBTraceInfo renderRectangleTrace(renderRectangleTraceName);
CHBTraceInfo clearSurfaceTrace(clearSurfaceTraceName);
CHBTraceInfo getTrace(getTraceName);
CHBTraceInfo getZBufferConfigTrace(getZBufferConfigTraceName);
CHBTraceInfo getConfigTrace(getConfigTraceName);
CHBTraceInfo freeTrace(freeTraceName);
CHBTraceInfo renderAlphaRectangleTrace(renderAlphaRectangleTraceName);
CHBTraceInfo setClippingTrace(setClippingTraceName);
CHBTraceInfo disableClippingTrace(disableClippingTraceName);
CHBTraceInfo createGFSurfaceTrace(createGFSurfaceTraceName);
CHBTraceInfo createEGLSurfaceTrace(createEGLSurfaceTraceName);
CHBTraceInfo detachWindowSurfaceTrace(detachWindowSurfaceTraceName);
CHBMutexPair mutex(1, 0);
void *globalDevice;
void *globalDisplay;
void *globalConfig;
void *globalPbufferConfig;
void *globalZBufferConfig;
CGSurfacePair surfacePair;
CGSurfacePair surfacePair2;
int globalDisplayInfo[11];
void *globalGFDisplay;
CHBMutexPair mutex2(1, 0);
CGSurfaceMap surfaceMap(0);
