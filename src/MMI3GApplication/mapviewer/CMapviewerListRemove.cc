/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CHBListIP20SMapviewerEntryAlphaE6removeEii=0x09244440 _ZN7CHBListIP19SMapviewerEntryBetaE6removeEii=0x0928c15c _ZN7CHBListIP20SMapviewerEntryGammaE6removeEii=0x092d5d98 _ZN7CHBListIP20SMapviewerEntryDeltaE6removeEii=0x092d6088 _ZN7CHBListIP22SMapviewerEntryEpsilonE6removeEii=0x092d61cc _ZN7CHBListIP19SMapviewerEntryZetaE6removeEii=0x092d729c _ZN7CHBListIP18SMapviewerEntryEtaE6removeEii=0x09309884 _ZN7CHBListIP20SMapviewerEntryThetaE6removeEii=0x0930a198 _ZN7CHBListIP19SMapviewerEntryIotaE6removeEii=0x093391b4 _ZN7CHBListIP20SMapviewerEntryKappaE6removeEii=0x093c3864 */
#include "CHBList.h"

struct SMapviewerEntryAlpha;
template void CHBList<SMapviewerEntryAlpha *>::remove(int first, int last);

struct SMapviewerEntryBeta;
template void CHBList<SMapviewerEntryBeta *>::remove(int first, int last);

struct SMapviewerEntryGamma;
template void CHBList<SMapviewerEntryGamma *>::remove(int first, int last);

struct SMapviewerEntryDelta;
template void CHBList<SMapviewerEntryDelta *>::remove(int first, int last);

struct SMapviewerEntryEpsilon;
template void CHBList<SMapviewerEntryEpsilon *>::remove(int first, int last);

struct SMapviewerEntryZeta;
template void CHBList<SMapviewerEntryZeta *>::remove(int first, int last);

struct SMapviewerEntryEta;
template void CHBList<SMapviewerEntryEta *>::remove(int first, int last);

struct SMapviewerEntryTheta;
template void CHBList<SMapviewerEntryTheta *>::remove(int first, int last);

struct SMapviewerEntryIota;
template void CHBList<SMapviewerEntryIota *>::remove(int first, int last);

struct SMapviewerEntryKappa;
template void CHBList<SMapviewerEntryKappa *>::remove(int first, int last);
