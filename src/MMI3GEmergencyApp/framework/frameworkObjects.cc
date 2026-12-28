/* cflags: -gcc=3.4 -Os -fno-exceptions -fno-rtti */
struct CHBTraceInfo {
    const char *name;
    char levels;
    unsigned char sinks;
    char flags;
    unsigned short id;
};

struct CHBTraceArg {
    int state[7];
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

const char *processNames[1] __asm__("d_0809ede4") = { "MMI3GEmergencyApp" };
const char *threadTag __asm__("d_0809f2e8") = "TLS ";
char flashDevice[8] __asm__("d_0809f478") = { 0 };
CHBTraceRecorder loadRecorder __asm__("d_080a0a70");
CHBTraceRecorder memoryRecorder __asm__("d_080a0ac4");
CHBTraceRecorder dispatcherRecorder __asm__("d_080a0b08");
int loadMonitor[16] __asm__("d_080a0b70");
int unusedTraceArguments[4][7] __asm__("d_080a0bb0");
CHBTraceInfo systemErrorTrace __asm__("d_080a0c20");
CHBTraceInfo traceInfo080a0c80 __asm__("d_080a0c80");
int word080a0f70 __asm__("d_080a0f70");
int word080a0fb4 __asm__("d_080a0fb4");
int mldrWrapper[10] __asm__("d_080a0fe4");
CHBTraceInfo traceInfo080a11d4 __asm__("d_080a11d4");
CHBTraceInfo traceInfo080a11e0 __asm__("d_080a11e0");
CHBTraceInfo traceInfo080a11ec __asm__("d_080a11ec");
CHBTraceInfo traceInfo080a1210 __asm__("d_080a1210");
CHBTraceInfo traceInfo080a121c __asm__("d_080a121c");
int s_flashDeviceName __asm__("d_080a1294");
CHBTraceInfo traceInfo080a1298 __asm__("d_080a1298");
CHBTraceInfo traceInfo080a12a4 __asm__("d_080a12a4");
CHBTraceInfo traceInfo080a12b0 __asm__("d_080a12b0");
CHBTraceInfo traceInfo080a12bc __asm__("d_080a12bc");
CHBTraceInfo traceInfo080a12c8 __asm__("d_080a12c8");
CHBTraceInfo traceInfo080a12d4 __asm__("d_080a12d4");
CHBTraceInfo traceInfo080a12e0 __asm__("d_080a12e0");
CHBTraceInfo traceInfo080a12ec __asm__("d_080a12ec");
CHBTraceInfo traceInfo080a12f8 __asm__("d_080a12f8");
CHBTraceInfo traceInfo080a1304 __asm__("d_080a1304");
const char *inputText __asm__("d_080a131c");
int inputPosition __asm__("d_080a1320");
int inputLength __asm__("d_080a1324");
char *yytext __asm__("d_080a1328");
int yyleng __asm__("d_080a132c");
char yy_hold_char __asm__("d_080a1330");
int yy_n_chars __asm__("d_080a1334");
int yy_lp __asm__("d_080a1338");
int yyStateBuffer[16386] __asm__("d_080a133c");
int *yyStatePointer __asm__("d_080b1344");
CHBTraceInfo traceInfo080b1360 __asm__("d_080b1360");
CHBTraceInfo traceInfo080b136c __asm__("d_080b136c");
int word080b13d8 __asm__("d_080b13d8");
CHBTraceArg traceArgument080b1458 __asm__("d_080b1458");
CHBTraceInfo traceInfo080b14a4 __asm__("d_080b14a4");
CHBMutex watchLock __asm__("d_080b1504");
CHBListPair watches __asm__("d_080b150c");
CHBTraceInfo traceInfo080b16ec __asm__("d_080b16ec");
CHBTraceInfo traceInfo080b16f8 __asm__("d_080b16f8");
CHBTraceInfo traceInfo080b1704 __asm__("d_080b1704");
CHBTraceInfo traceInfo080b1710 __asm__("d_080b1710");
CHBTraceInfo traceInfo080b171c __asm__("d_080b171c");
