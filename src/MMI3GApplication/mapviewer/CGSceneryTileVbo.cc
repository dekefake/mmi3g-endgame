/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fcheck-new -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znaj=0x0807e760 _ZdaPv=0x0807e79c __movstrSI12_i4=0x0804d180 _ZN19CGSceneryBufferPartC1Ev=0x0936a3ac _Z10hbListCopyI19CGSceneryBufferPartEvPT_PKS1_i=0x0936a5f4 _ZN16CGSceneryTileVboD1Ev=0x0936a55c _ZN16CGSceneryTileVboD0Ev=0x0936a4fc _ZN13CGSceneryTileD2Ev=0x0936d2f8 _ZTV16CGSceneryTileVbo=0x09a183c0 _ZdlPv=0x0807e414 _ZN7CHBListI19CGSceneryBufferPartE7reserveEi=0x0936a664 _ZN7CHBListI19CGSceneryBufferPartE6insertEiiPKS0_=0x0936aa0c _ZN20CGSceneryBufferPartsD1Ev=0x0936a4d4 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CGSceneryTileVbo.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
void hbAssertMessage(int line, const char *file, const char *message) __asm__("FUN_0807eea8");

extern const char s_CGSceneryTileVbo_cpp[] __asm__("s_09a183d0");
extern const char msgNotFreed[] __asm__("s_09a183e8");

extern template class CHBList<CGSceneryNormal>;
extern template class CHBList<CGSceneryTextureCoordinate>;
extern template class CHBList<CGSceneryVertex>;
extern template class CHBList<CGSceneryMesh>;
template <class T> void hbListCopy(T *to, const T *from, int count)
{
    int isInvalid = to == 0 || from == 0 || count < 0;
    if (isInvalid) {
        hbAssertFailed(51, s_CGSceneryTileVbo_cpp);
        return;
    }
    while (count-- > 0)
        to[count] = from[count];
}

template void CHBList<CGSceneryBufferPart>::reserve(int capacity);
template void CHBList<CGSceneryBufferPart>::insert(int index, int count, const CGSceneryBufferPart *values);

CGSceneryTileVbo::~CGSceneryTileVbo()
{
    if (m_buffer)
        hbAssertMessage(69, s_CGSceneryTileVbo_cpp, msgNotFreed);
}
