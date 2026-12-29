/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CHBMapEntryIiP12CHBComponentEaSERKS2_=0x0807500c _ZN11CHBMapEntryIiP13SGGRFillStyleEaSERKS2_=0x092f0efc _ZN11CHBMapEntryIiP14CGPathLocationEaSERKS2_=0x08d30fa4 _ZN11CHBMapEntryIiP14CHBProcessInfoEaSERKS2_=0x080747b0 _ZN11CHBMapEntryIiP14SGGRFillStyle2EaSERKS2_=0x092f0f18 _ZN11CHBMapEntryIiP19CGModelTextureCacheEaSERKS2_=0x093c4548 _ZN11CHBMapEntryIsP13CGShadowImageEaSERKS2_=0x08d0e568 */
#include "CHBSortedList.h"

class CGModelTextureCache;
class CGPathLocation;
class CGShadowImage;
class CHBComponent;
class CHBProcessInfo;
class SGGRFillStyle;
class SGGRFillStyle2;

template CHBMapEntry<int, CHBProcessInfo *> &CHBMapEntry<int, CHBProcessInfo *>::operator=(const CHBMapEntry<int, CHBProcessInfo *> &);
template CHBMapEntry<int, CHBComponent *> &CHBMapEntry<int, CHBComponent *>::operator=(const CHBMapEntry<int, CHBComponent *> &);
template CHBMapEntry<short, CGShadowImage *> &CHBMapEntry<short, CGShadowImage *>::operator=(const CHBMapEntry<short, CGShadowImage *> &);
template CHBMapEntry<int, CGPathLocation *> &CHBMapEntry<int, CGPathLocation *>::operator=(const CHBMapEntry<int, CGPathLocation *> &);
template CHBMapEntry<int, SGGRFillStyle *> &CHBMapEntry<int, SGGRFillStyle *>::operator=(const CHBMapEntry<int, SGGRFillStyle *> &);
template CHBMapEntry<int, SGGRFillStyle2 *> &CHBMapEntry<int, SGGRFillStyle2 *>::operator=(const CHBMapEntry<int, SGGRFillStyle2 *> &);
template CHBMapEntry<int, CGModelTextureCache *> &CHBMapEntry<int, CGModelTextureCache *>::operator=(const CHBMapEntry<int, CGModelTextureCache *> &);
