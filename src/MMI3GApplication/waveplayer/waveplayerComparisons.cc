/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZNK22SWavePlayerComparable1ltERKS_=0x08c6d308 _ZNK14CHBLessCompareI22SWavePlayerComparable1E7compareERKS0_S3_=0x08c59198 */
#include "../object/CHBKeyedListOps.h"

struct SWavePlayerScalarKey1 {
    int compare(const unsigned char &a, const unsigned char &b) const __asm__("FUN_081c41b4");
};
int SWavePlayerScalarKey1::compare(const unsigned char &a, const unsigned char &b) const
{
    if (a > b)
        return -1;
    return a < b;
}

struct SWavePlayerScalarKey2 {
    int compare(const unsigned char &a, const unsigned char &b) const __asm__("FUN_08543860");
};
int SWavePlayerScalarKey2::compare(const unsigned char &a, const unsigned char &b) const
{
    if (a > b)
        return -1;
    return a < b;
}

struct SWavePlayerComparable1 {
    int operator<(const SWavePlayerComparable1 &other) const;
    int m_value;
};
template int CHBLessCompare<SWavePlayerComparable1>::compare(const SWavePlayerComparable1 &a, const SWavePlayerComparable1 &b) const;
