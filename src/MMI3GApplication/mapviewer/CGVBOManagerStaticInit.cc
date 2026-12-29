/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_allocTrace=0x093c52d4 _GLOBAL__I_allocTrace=0x093c52b8 _Z41__static_initialization_and_destruction_0ii=0x093c505c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN14CGVertexFormatC1ERKiS1_=0x08121294 _ZN14CGVertexFormatD1Ev=0x081135f0 allocTrace=0x09da9cdc bindTrace=0x09da9cc4 clearTrace=0x09da9ca0 colorPointerTrace=0x09da9c7c defaultVertexFormat=0x09da9c50 dumpTrace=0x09da9c58 freeTrace=0x09da9cd0 loadTrace=0x09da9cac normalPointerTrace=0x09da9c70 removeFreeBufferTrace=0x09da9c64 texCoordPointerTrace=0x09da9c88 unbindTrace=0x09da9cb8 vertexPointerTrace=0x09da9c94 */
#include "CHBTraceInfo.h"

class CGVertexFormat {
public:
    CGVertexFormat(const int &, const int &);
    ~CGVertexFormat();

private:
    int m_data[2];
};

extern const char allocTraceName[] __asm__("s_09a272c4");
extern const char freeTraceName[] __asm__("s_09a272f0");
extern const char bindTraceName[] __asm__("s_09a2731c");
extern const char unbindTraceName[] __asm__("s_09a27348");
extern const char loadTraceName[] __asm__("s_09a27378");
extern const char clearTraceName[] __asm__("s_09a273a4");
extern const char vertexPointerTraceName[] __asm__("s_09a273d0");
extern const char texCoordPointerTraceName[] __asm__("s_09a27404");
extern const char colorPointerTraceName[] __asm__("s_09a2743c");
extern const char normalPointerTraceName[] __asm__("s_09a27470");
extern const char removeFreeBufferTraceName[] __asm__("s_09a274a4");
extern const char dumpTraceName[] __asm__("s_09a274dc");

CHBTraceInfo allocTrace(allocTraceName);
CHBTraceInfo freeTrace(freeTraceName);
CHBTraceInfo bindTrace(bindTraceName);
CHBTraceInfo unbindTrace(unbindTraceName);
CHBTraceInfo loadTrace(loadTraceName);
CHBTraceInfo clearTrace(clearTraceName);
CHBTraceInfo vertexPointerTrace(vertexPointerTraceName);
CHBTraceInfo texCoordPointerTrace(texCoordPointerTraceName);
CHBTraceInfo colorPointerTrace(colorPointerTraceName);
CHBTraceInfo normalPointerTrace(normalPointerTraceName);
CHBTraceInfo removeFreeBufferTrace(removeFreeBufferTraceName);
CHBTraceInfo dumpTrace(dumpTraceName);
CGVertexFormat defaultVertexFormat(3, 16);
