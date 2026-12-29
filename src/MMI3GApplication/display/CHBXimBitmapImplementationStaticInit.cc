/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_createColorStreamTrace=0x09243840 _GLOBAL__I_createColorStreamTrace=0x09243824 _Z41__static_initialization_and_destruction_0ii=0x092436ac _ZN10CHBIntListC1Ev=0x08073e7c _ZN10CHBIntListD1Ev=0x0804d504 _ZN12CHBMutexPairC1Eii=0x080847d8 _ZN12CHBMutexPairD1Ev=0x080847ec _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 createAlphaStreamTrace=0x09d83700 createColorStreamTrace=0x09d8370c createMaskStreamTrace=0x09d836f4 intList=0x09d836d0 intList2=0x09d836c0 intList3=0x09d836b0 mutex=0x09d836e0 scanAdditionalDataTrace=0x09d836e8 */
#include "CHBTraceInfo.h"
#include "CHBMutex.h"

class CHBIntList {
public:
    CHBIntList();
    ~CHBIntList();

private:
    int m_data[4];
};

extern const char createColorStreamTraceName[] __asm__("s_099f0320");
extern const char createAlphaStreamTraceName[] __asm__("s_099f0374");
extern const char createMaskStreamTraceName[] __asm__("s_099f03c8");
extern const char scanAdditionalDataTraceName[] __asm__("s_099f041c");

CHBTraceInfo createColorStreamTrace(createColorStreamTraceName);
CHBTraceInfo createAlphaStreamTrace(createAlphaStreamTraceName);
CHBTraceInfo createMaskStreamTrace(createMaskStreamTraceName);
CHBTraceInfo scanAdditionalDataTrace(scanAdditionalDataTraceName);
CHBMutexPair mutex(1, 0);
CHBIntList intList;
CHBIntList intList2;
CHBIntList intList3;
