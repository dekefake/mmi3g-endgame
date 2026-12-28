/* cflags: -gcc=3.4 -Os -fno-exceptions -fno-rtti */
struct CHBTraceInfo {
    const char *name;
    char levels;
    unsigned char sinks;
    char flags;
    unsigned short id;
};

struct CHBTraceRecorder {
    int state[7];
};

struct CHBMutex {
    int sync[2];
};

struct CHBListPair {
    int lists[2][4];
};

struct CHBTraceArg {
    int state[7];
};

struct StaticGuard {
    int state[2];
};

CHBTraceRecorder loadRecorder __asm__("d_08080148");
CHBTraceRecorder memoryRecorder __asm__("d_0808019c");
CHBTraceRecorder dispatcherRecorder __asm__("d_080801e0");
CHBTraceArg unusedArguments[4] __asm__("d_08080288");
CHBTraceInfo traceInfo080802f8 __asm__("d_080802f8");
CHBTraceInfo traceInfo0808033c __asm__("d_0808033c");
CHBMutex watchLock __asm__("d_08080358");
CHBListPair interfaceWatches __asm__("d_08080360");
int interfaceId08080600 __asm__("d_08080600");
CHBMutex traceMutex __asm__("d_080806bc");
CHBTraceInfo traceInfo080806c4 __asm__("d_080806c4");
CHBListPair localDevices __asm__("d_080806f0");
CHBMutex deviceLock __asm__("d_08080710");
int persistenceVersion[2] __asm__("d_0808079c");
CHBTraceInfo traceInfo080807a4 __asm__("d_080807a4");
CHBTraceInfo traceInfo080807b0 __asm__("d_080807b0");
StaticGuard tracePersistenceGuard __asm__("d_08080884");
CHBTraceInfo traceInfo08080994 __asm__("d_08080994");
CHBTraceInfo traceInfo080809a0 __asm__("d_080809a0");
CHBTraceInfo traceInfo080809ac __asm__("d_080809ac");
CHBTraceInfo traceInfo080809b8 __asm__("d_080809b8");
CHBTraceInfo traceInfo080809c4 __asm__("d_080809c4");
CHBTraceInfo traceInfo080809d0 __asm__("d_080809d0");
CHBTraceInfo traceInfo080809dc __asm__("d_080809dc");
CHBTraceInfo traceInfo080809e8 __asm__("d_080809e8");
CHBTraceInfo traceInfo080809f4 __asm__("d_080809f4");
CHBTraceInfo traceInfo08080a00 __asm__("d_08080a00");
CHBTraceInfo traceInfo08080a0c __asm__("d_08080a0c");
CHBTraceInfo traceInfo08080a18 __asm__("d_08080a18");
CHBTraceInfo traceInfo08080a24 __asm__("d_08080a24");
CHBTraceInfo traceInfo08080a30 __asm__("d_08080a30");
CHBTraceInfo traceInfo08080a3c __asm__("d_08080a3c");
int interfaceId08080b64 __asm__("d_08080b64");
