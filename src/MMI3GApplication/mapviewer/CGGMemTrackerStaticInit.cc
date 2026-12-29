/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_allocMglTexImage2DTrace=0x08cf924c _GLOBAL__I_allocMglTexImage2DTrace=0x08cf9230 _Z41__static_initialization_and_destruction_0ii=0x08cf8f94 _ZN12CHBMutexPairC1Eii=0x080847d8 _ZN12CHBMutexPairD1Ev=0x080847ec _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN13CGGMemTrackerC1Ev=0x08cf701c _ZN15CHBTraceCommandC1EPFvvEPKcS3_=0x0807c028 _ZN15CHBTraceCommandD1Ev=0x0807c174 _ZN16CGGMemBufferListD1Ev=0x08cf6f1c _ZN16CGGMemSurfaceMapD1Ev=0x08cf6fc8 _ZN16CGGMemTrackerJobD2Ev=0x080830c8 _ZN17CGGMemTextureListD1Ev=0x08cf6e70 _ZN24CHBTraceCommandParameterC1ER15CHBTraceCommandPKci=0x0807b720 _ZN24CHBTraceCommandParameterD1Ev=0x0807b794 _ZTV13CGGMemTracker=0x0982d5d0 allocMeglSurfaceTrace=0x09d0b538 allocMglBufferDataOESTrace=0x09d0b55c allocMglTexImage2DTrace=0x09d0b574 allocMsurfaceTrace=0x09d0b550 freeMeglSurfaceTrace=0x09d0b52c freeMglDeleteBuffersOESTrace=0x09d0b520 freeMglDeleteTexturesTrace=0x09d0b514 freeMsurfaceTrace=0x09d0b544 gMemTracker=0x09d0b444 mutex=0x09d0b50c optionsParameter=0x09d0b4e0 printMemoryCommand=0x09d0b4f0 printMemoryUsageTrace=0x09d0b568 */
#pragma interface

#include "CHBMutex.h"
#include "CHBTraceCommand.h"
#include "CHBTraceInfo.h"

class CGGMemTrackerJob {
public:
    virtual ~CGGMemTrackerJob();

    int m_data[3];
};

class CGGMemTextureList {
public:
    ~CGGMemTextureList();

    int m_data[10];
};

class CGGMemBufferList {
public:
    ~CGGMemBufferList();

    int m_data[9];
};

class CGGMemSurfaceMap {
public:
    ~CGGMemSurfaceMap();

    int m_data[8];
};

class CGGMemTracker : public CGGMemTrackerJob {
public:
    CGGMemTracker();
    virtual ~CGGMemTracker() {}

    CGGMemTextureList m_textures;
    CGGMemBufferList m_buffers;
    CGGMemSurfaceMap m_surfaces;
    CGGMemSurfaceMap m_eglSurfaces;
};

extern const char allocMglTexImage2DTraceName[] __asm__("s_0982da20");
extern const char printMemoryUsageTraceName[] __asm__("s_0982da5c");
extern const char allocMglBufferDataOESTraceName[] __asm__("s_0982da94");
extern const char allocMsurfaceTraceName[] __asm__("s_0982dad4");
extern const char freeMsurfaceTraceName[] __asm__("s_0982db0c");
extern const char allocMeglSurfaceTraceName[] __asm__("s_0982db40");
extern const char freeMeglSurfaceTraceName[] __asm__("s_0982db78");
extern const char freeMglDeleteBuffersOESTraceName[] __asm__("s_0982dbb0");
extern const char freeMglDeleteTexturesTraceName[] __asm__("s_0982dbf0");
CHBTraceCommandHandler printMemoryHandler __asm__("FUN_08cf7470");
extern const char printMemoryCommandName[] __asm__("s_0982dc30");
extern const char printMemoryCommandHelp[] __asm__("s_0982dc50");
extern const char optionsName[] __asm__("s_0982dc6c");

CHBTraceInfo allocMglTexImage2DTrace(allocMglTexImage2DTraceName);
CHBTraceInfo printMemoryUsageTrace(printMemoryUsageTraceName);
CHBTraceInfo allocMglBufferDataOESTrace(allocMglBufferDataOESTraceName);
CHBTraceInfo allocMsurfaceTrace(allocMsurfaceTraceName);
CHBTraceInfo freeMsurfaceTrace(freeMsurfaceTraceName);
CHBTraceInfo allocMeglSurfaceTrace(allocMeglSurfaceTraceName);
CHBTraceInfo freeMeglSurfaceTrace(freeMeglSurfaceTraceName);
CHBTraceInfo freeMglDeleteBuffersOESTrace(freeMglDeleteBuffersOESTraceName);
CHBTraceInfo freeMglDeleteTexturesTrace(freeMglDeleteTexturesTraceName);
CHBMutexPair mutex(1, 0);
CGGMemTracker gMemTracker;
CHBTraceCommand printMemoryCommand(printMemoryHandler, printMemoryCommandName, printMemoryCommandHelp);
CHBTraceCommandParameter optionsParameter(printMemoryCommand, optionsName, 1);
