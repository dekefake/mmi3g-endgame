/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZNK13CHBListSearchI15SNavSearchItem1E7indexOfEv=0x0807cf1c _ZN13CHBListSearchI15SNavSearchItem1E11removeRangeEii=0x0807d240 _ZN13CHBListSearchI15SNavSearchItem1E11removeMatchEv=0x0807d2b8 _ZN12SNavListBox1C1ERKS_=0x080e8e88 _ZN12SNavListBox1D1Ev=0x080e3054 _ZN12SNavListBox2C1ERKS_=0x08159954 _ZN12SNavListBox2D1Ev=0x08153f00 _ZN12SNavListBox3C1ERKS_=0x081d3960 _ZN12SNavListBox3D1Ev=0x081d388c _ZN12SNavListBox4C1ERKS_=0x0833ee00 _ZN12SNavListBox4D1Ev=0x0833ed7c _ZNK13CHBListSearchI15SNavSearchItem2E7indexOfEv=0x085adb94 _ZN13CHBListSearchI15SNavSearchItem2E8removeAtEii=0x08080b58 _ZN13CHBListSearchI15SNavSearchItem2E13removeMatchedEv=0x085aecb8 _ZNK13CHBListSearchI15SNavSearchItem3E7indexOfEv=0x08c65be4 _ZN13CHBListSearchI15SNavSearchItem3E11removeRangeEii=0x08c68b8c _ZN13CHBListSearchI15SNavSearchItem3E11removeMatchEv=0x08c68c04 _ZNK13CHBListSearchI15SNavSearchItem4E7indexOfEv=0x08d352a8 _ZN13CHBListSearchI15SNavSearchItem4E8removeAtEii=0x08d38cd0 _ZN13CHBListSearchI15SNavSearchItem4E13removeMatchedEv=0x08d38d48 _ZNK15SNavComparable1ltERKS_=0x08da19a4 _ZNK14CHBLessCompareI15SNavComparable1E7compareERKS0_S3_=0x08da1d00 _ZNK13CHBListSearchIP12SNavPtrItem1E16lastIndexOfValueERKS1_=0x08db7324 _ZNK13CHBListSearchI15SNavSearchItem5E7indexOfEv=0x08db7324 _ZN13CHBListSearchI15SNavSearchItem5E8removeAtEii=0x08db7b9c _ZN13CHBListSearchI15SNavSearchItem5E13removeMatchedEv=0x08db7bfc _ZNK14SNavMatchItem1eqERKS_=0x08dc0d84 _ZNK13CHBListSearchI14SNavMatchItem1E16lastIndexOfEqualERKS0_=0x08dc0d9c _ZNK14SNavMatchItem2eqERKS_=0x08dc37e8 _ZNK13CHBListSearchI14SNavMatchItem2E16lastIndexOfEqualERKS0_=0x08dc3800 _ZNK14SNavMatchItem3eqERKS_=0x08dc72d0 _ZNK13CHBListSearchI14SNavMatchItem3E16lastIndexOfEqualERKS0_=0x08dc72e8 _ZNK14SNavMatchItem4eqERKS_=0x08dc7858 _ZNK13CHBListSearchI14SNavMatchItem4E16lastIndexOfEqualERKS0_=0x08dc7870 */
#include "../object/CHBKeyedListOps.h"

struct SNavSearchItem1 {
    int m_value;
};
template int CHBListSearch<SNavSearchItem1>::removeMatch();

struct SNavListBox1 {
    SNavListBox1(const SNavListBox1 &other);
    ~SNavListBox1();
    void swap(SNavListBox1 &other) __asm__("FUN_080e93b8");
    SNavListBox1 &operator=(const SNavListBox1 &other) __asm__("FUN_080e93e4");
    char m_data[140];
};
SNavListBox1 &SNavListBox1::operator=(const SNavListBox1 &other)
{
    return hbCopyAndSwapAssign(*this, other);
}

struct SNavListBox2 {
    SNavListBox2(const SNavListBox2 &other);
    ~SNavListBox2();
    void swap(SNavListBox2 &other) __asm__("FUN_081599ec");
    SNavListBox2 &operator=(const SNavListBox2 &other) __asm__("FUN_08159a18");
    char m_data[268];
};
SNavListBox2 &SNavListBox2::operator=(const SNavListBox2 &other)
{
    return hbCopyAndSwapAssign(*this, other);
}

struct SNavListBox3 {
    SNavListBox3(const SNavListBox3 &other);
    ~SNavListBox3();
    void swap(SNavListBox3 &other) __asm__("FUN_081d39f8");
    SNavListBox3 &operator=(const SNavListBox3 &other) __asm__("FUN_081d3a24");
    char m_data[1104];
};
SNavListBox3 &SNavListBox3::operator=(const SNavListBox3 &other)
{
    return hbCopyAndSwapAssign(*this, other);
}

struct SNavListBox4 {
    SNavListBox4(const SNavListBox4 &other);
    ~SNavListBox4();
    void swap(SNavListBox4 &other) __asm__("FUN_0833f104");
    SNavListBox4 &operator=(const SNavListBox4 &other) __asm__("FUN_0833f130");
    char m_data[128];
};
SNavListBox4 &SNavListBox4::operator=(const SNavListBox4 &other)
{
    return hbCopyAndSwapAssign(*this, other);
}

struct SNavSearchItem2 {
    int m_value;
};
template int CHBListSearch<SNavSearchItem2>::removeMatched();

struct SNavSearchItem3 {
    int m_value;
};
template int CHBListSearch<SNavSearchItem3>::removeMatch();

struct SNavSearchItem4 {
    int m_value;
};
template int CHBListSearch<SNavSearchItem4>::removeMatched();

struct SNavComparable1 {
    int operator<(const SNavComparable1 &other) const;
    int m_value;
};
template int CHBLessCompare<SNavComparable1>::compare(const SNavComparable1 &a, const SNavComparable1 &b) const;

class SNavPtrItem1;
template int CHBListSearch<SNavPtrItem1 *>::lastIndexOfValue(SNavPtrItem1 *const &value) const;

struct SNavSearchItem5 {
    int m_value;
};
template int CHBListSearch<SNavSearchItem5>::removeMatched();

struct SNavMatchItem1 {
    int operator==(const SNavMatchItem1 &other) const;
    char m_data[32];
};
template int CHBListSearch<SNavMatchItem1>::lastIndexOfEqual(const SNavMatchItem1 &value) const;

struct SNavMatchItem2 {
    int operator==(const SNavMatchItem2 &other) const;
    char m_data[32];
};
template int CHBListSearch<SNavMatchItem2>::lastIndexOfEqual(const SNavMatchItem2 &value) const;

struct SNavMatchItem3 {
    int operator==(const SNavMatchItem3 &other) const;
    char m_data[32];
};
template int CHBListSearch<SNavMatchItem3>::lastIndexOfEqual(const SNavMatchItem3 &value) const;

struct SNavMatchItem4 {
    int operator==(const SNavMatchItem4 &other) const;
    char m_data[32];
};
template int CHBListSearch<SNavMatchItem4>::lastIndexOfEqual(const SNavMatchItem4 &value) const;
