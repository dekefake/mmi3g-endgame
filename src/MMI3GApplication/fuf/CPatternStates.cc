/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CPatternStatesD1Ev=0x08e67920 _ZN17CPatternStateListD1Ev=0x08e66a0c */
#include "CUnifiableTypes.h"

CPatternStates::~CPatternStates()
{
    clear();
}
