/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x086a0534 _GLOBAL__I_constructorTrace=0x086a0518 _Z41__static_initialization_and_destruction_0ii=0x086a0300 _ZN11CHBByteListC1Ev=0x08085636 _ZN11CHBByteListD1Ev=0x0808588c _ZN12CHBMutexPairC1Eii=0x080847d8 _ZN12CHBMutexPairD1Ev=0x080847ec _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 byteList=0x09ce4984 checkContentTrace=0x09ce49d4 checkSignatureTrace=0x09ce49c8 constructorTrace=0x09ce49ec dtorCASWDLDigitalRightTrace=0x09ce49e0 getSwIdOfFileNameTrace=0x09ce49a4 getSwIdTrace=0x09ce49bc mutex=0x09ce497c readRevertedPublicKeyTrace=0x09ce4998 readTrace=0x09ce49b0 textString=0x09ce4994 */
#include "CHBTraceInfo.h"
#include "CHBString.h"
#include "CHBMutex.h"

class CHBByteList {
public:
    CHBByteList();
    ~CHBByteList();

private:
    int m_data[4];
};

extern const char constructorTraceName[] __asm__("s_095bfadc");
extern const char dtorCASWDLDigitalRightTraceName[] __asm__("s_095bfb18");
extern const char checkContentTraceName[] __asm__("s_095bfb58");
extern const char checkSignatureTraceName[] __asm__("s_095bfb90");
extern const char getSwIdTraceName[] __asm__("s_095bfbc8");
extern const char readTraceName[] __asm__("s_095bfbf8");
extern const char getSwIdOfFileNameTraceName[] __asm__("s_095bfc28");
extern const char readRevertedPublicKeyTraceName[] __asm__("s_095bfc64");
extern const char textText[] __asm__("s_095bf7c0");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo dtorCASWDLDigitalRightTrace(dtorCASWDLDigitalRightTraceName);
CHBTraceInfo checkContentTrace(checkContentTraceName);
CHBTraceInfo checkSignatureTrace(checkSignatureTraceName);
CHBTraceInfo getSwIdTrace(getSwIdTraceName);
CHBTraceInfo readTrace(readTraceName);
CHBTraceInfo getSwIdOfFileNameTrace(getSwIdOfFileNameTraceName);
CHBTraceInfo readRevertedPublicKeyTrace(readRevertedPublicKeyTraceName);
CHBString textString(textText);
CHBByteList byteList;
CHBMutexPair mutex(1, 0);
