/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_cHBComponentReferenceSingleton_setComponentReferenceTrace=0x08075754 _GLOBAL__I_cHBComponentReferenceSingleton_setComponentReferenceTrace=0x08075738 _Z41__static_initialization_and_destruction_0ii=0x080756a8 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN18CObjectThreadLocalC1Ev=0x08075684 _ZN18CObjectThreadLocalD1Ev=0x08075638 cHBComponentReferenceSingleton_setComponentReferenceTrace=0x09a6b4a0 objectThreadLocal=0x09a6b490 */
#include "CHBTraceInfo.h"

class CObjectThreadLocal {
public:
    CObjectThreadLocal();
    ~CObjectThreadLocal();

private:
    int m_data[4];
};

extern const char cHBComponentReferenceSingleton_setComponentReferenceTraceName[] __asm__("s_093d51d0");

CHBTraceInfo cHBComponentReferenceSingleton_setComponentReferenceTrace(cHBComponentReferenceSingleton_setComponentReferenceTraceName);
CObjectThreadLocal objectThreadLocal;
