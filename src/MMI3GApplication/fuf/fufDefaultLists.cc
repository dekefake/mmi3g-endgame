/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CPatternTypeRefC1Ei=0x08e6688c _ZN16CPatternNodesRefC1Ei=0x08e66a6c _ZN7CHBListI15CPatternTypeRefEC1Ev=0x08e6be0c _ZN7CHBListI16CPatternNodesRefEC1Ev=0x08e66a88 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct CPatternNodesRef {
    CPatternNodesRef(int value = 0);
};

struct CPatternTypeRef {
    CPatternTypeRef(int value = 0);
};

template CHBList<CPatternNodesRef>::CHBList();
template CHBList<CPatternTypeRef>::CHBList();
