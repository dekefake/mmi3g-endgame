/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fcheck-new -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CGCityVisibleSpotC1Ev=0x09362788 _Z10hbListCopyI17CGCityVisibleSpotEvPT_PKS1_i=0x09363e20 _ZN7CHBListI17CGCityVisibleSpotE7reserveEi=0x09363f38 _Znaj=0x0807e760 _ZdaPv=0x0807e79c */
#define CGCITYVISIBLESPOTS_RESERVE
#include "CGCityModelRendererBase.h"

template <> void hbListCopy(CGCityVisibleSpot *to, const CGCityVisibleSpot *from, int count);

template void CHBList<CGCityVisibleSpot>::reserve(int capacity);
