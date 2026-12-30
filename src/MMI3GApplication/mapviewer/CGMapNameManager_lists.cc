/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fcheck-new -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znaj=0x0807e760 _ZdaPv=0x0807e79c memcpy=0x08049910 _Z10hbListCopyI16SGMapNameElementEvPT_PKS1_i=0x08d38eb8 _ZN7CHBListI16SGMapNameElementE7reserveEi=0x0928fbe8 _ZN7CHBListI16SGMapNameElementE6insertEiiPKS0_=0x09285e64 _Z16hbListLowerBoundI16SGMapNameElement23CGMapNameElementCompareEiPKT_iRS3_T0_=0x09285c0c _ZNK7CHBListI16SGMapNameElementEixEi=0x09285e2c _ZN7CHBListI16SGMapNameElementEixEi=0x092843dc _ZN13CHBSortedListI16SGMapNameElement23CGMapNameElementCompareE12insertSortedERKS0_=0x09285fa0 */
#include "CHBSortedList.h"
#include "CGMapNameManagerLists.h"

extern const char nameManagerFile[] __asm__("s_099fddbc");
void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

template <class T> void hbListCopy(T *dst, const T *src, int n)
{
    if ((dst == 0 || src == 0 || n < 0) != 0) {
        hbAssertFailed(51, nameManagerFile);
        return;
    }
    while (n-- > 0)
        dst[n] = src[n];
}

template <> void hbListCopy(SGMapNameElement *dst, const SGMapNameElement *src, int n);
template <> const SGMapNameElement &CHBList<SGMapNameElement>::operator[](int i) const;
template <> SGMapNameElement &CHBList<SGMapNameElement>::operator[](int i);

template void CHBList<SGMapNameElement>::reserve(int n);
template void CHBList<SGMapNameElement>::insert(int index, int n, const SGMapNameElement *values);
template int hbListLowerBound(const SGMapNameElement *values, int count, const SGMapNameElement &value, CGMapNameElementCompare compare);
template int CGMapNameElements::insertSorted(const SGMapNameElement &value);

int SGMapNameElement::operator>(const SGMapNameElement &other) const
{
    return m_tile > other.m_tile;
}
