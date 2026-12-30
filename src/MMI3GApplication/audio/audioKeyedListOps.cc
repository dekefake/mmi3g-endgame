/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZNK13CHBListSearchIP14SAudioPtrItem1E16lastIndexOfValueERKS1_=0x0807be4c _ZNK13CHBListSearchIP14SAudioPtrItem2E16lastIndexOfValueERKS1_=0x08080b28 _ZNK13CHBListSearchI17SAudioSearchItem1E7indexOfEv=0x08080b28 _ZN13CHBListSearchI17SAudioSearchItem1E8removeAtEii=0x08080b58 _ZN13CHBListSearchI17SAudioSearchItem1E13removeMatchedEv=0x08080bb8 _ZNK13CHBListSearchI17SAudioSearchItem2E7indexOfEv=0x080642d0 _ZN13CHBListSearchI17SAudioSearchItem2E8removeAtEii=0x0806451c _ZN13CHBListSearchI17SAudioSearchItem2E13removeMatchedEv=0x08096d64 _ZN14SAudioListBox1C1ERKS_=0x080ec1a8 _ZN14SAudioListBox1D1Ev=0x080dd230 _ZN14SAudioListBox2C1ERKS_=0x08166864 _ZN14SAudioListBox2D1Ev=0x08112394 _ZNK13CHBListSearchI17SAudioSearchItem3E7indexOfEv=0x081abe88 _ZN13CHBListSearchI17SAudioSearchItem3E11removeRangeEii=0x081abee8 _ZN13CHBListSearchI17SAudioSearchItem3E11removeMatchEv=0x081abf60 _ZNK13CHBListSearchI17SAudioSearchItem4E7indexOfEv=0x08c6e8c4 _ZN13CHBListSearchI17SAudioSearchItem4E8removeAtEii=0x08c6efd0 _ZN13CHBListSearchI17SAudioSearchItem4E13removeMatchedEv=0x08c6f030 */
#include "../object/CHBKeyedListOps.h"

class SAudioPtrItem1;
template int CHBListSearch<SAudioPtrItem1 *>::lastIndexOfValue(SAudioPtrItem1 *const &value) const;

class SAudioPtrItem2;
template int CHBListSearch<SAudioPtrItem2 *>::lastIndexOfValue(SAudioPtrItem2 *const &value) const;

struct SAudioSearchItem1 {
    int m_value;
};
template int CHBListSearch<SAudioSearchItem1>::removeMatched();

struct SAudioSearchItem2 {
    int m_value;
};
template int CHBListSearch<SAudioSearchItem2>::removeMatched();

struct SAudioListBox1 {
    SAudioListBox1(const SAudioListBox1 &other);
    ~SAudioListBox1();
    void swap(SAudioListBox1 &other) __asm__("FUN_080ebeb8");
    SAudioListBox1 &operator=(const SAudioListBox1 &other) __asm__("FUN_080ec240");
    char m_data[196];
};
SAudioListBox1 &SAudioListBox1::operator=(const SAudioListBox1 &other)
{
    return hbCopyAndSwapAssign(*this, other);
}

struct SAudioListBox2 {
    SAudioListBox2(const SAudioListBox2 &other);
    ~SAudioListBox2();
    void swap(SAudioListBox2 &other) __asm__("FUN_0816681c");
    SAudioListBox2 &operator=(const SAudioListBox2 &other) __asm__("FUN_081668fc");
    char m_data[180];
};
SAudioListBox2 &SAudioListBox2::operator=(const SAudioListBox2 &other)
{
    return hbCopyAndSwapAssign(*this, other);
}

struct SAudioSearchItem3 {
    int m_value;
};
template int CHBListSearch<SAudioSearchItem3>::removeMatch();

struct SAudioSearchItem4 {
    int m_value;
};
template int CHBListSearch<SAudioSearchItem4>::removeMatched();
