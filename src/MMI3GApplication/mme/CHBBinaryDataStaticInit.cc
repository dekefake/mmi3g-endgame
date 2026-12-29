/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_streamInOperatorTrace=0x0832cb78 _GLOBAL__I_streamInOperatorTrace=0x0832cb5c _Z41__static_initialization_and_destruction_0ii=0x0832caa0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN9CHBBinaryC1EP15CHBBinaryBuffer=0x08322db8 _ZN9CHBBinaryD1Ev=0x08322df4 emptyBinary=0x09cd8c98 streamInOperatorTrace=0x09cd8ca8 streamOutOperatorTrace=0x09cd8c9c */
#include "CHBTraceInfo.h"

class CHBBinaryBuffer;

CHBBinaryBuffer *createBuffer(int size, int owned) __asm__("FUN_0832c1a4");

class CHBBinary {
public:
    CHBBinary(CHBBinaryBuffer *buffer);
    ~CHBBinary();

private:
    CHBBinaryBuffer *m_buffer;
};

extern const char streamInOperatorTraceName[] __asm__("s_094897d4");
extern const char streamOutOperatorTraceName[] __asm__("s_09489818");

CHBTraceInfo streamInOperatorTrace(streamInOperatorTraceName);
CHBTraceInfo streamOutOperatorTrace(streamOutOperatorTraceName);
CHBBinary emptyBinary(createBuffer(1, 1));
