/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZNK10CHBCompareI10SDmsEntry1E7compareERKS0_S3_=0x0830d544 _Z12hbLowerBoundI10SDmsEntry110CHBCompareIS0_EEiPKT_iRS4_RKT0_=0x0830d558 _ZNK13CHBSortedListI10SDmsEntry110CHBCompareIS0_EE4findERKS0_=0x0830d5d0 _ZNK7CHBListI10SDmsEntry1EixEi=0x08309fa8 _ZNK13CHBSortedListI10SDmsEntry110CHBCompareIS0_EE7indexOfERKS0_=0x0830d624 _ZN7CHBListI10SDmsEntry1EixEi=0x0830a8fc _ZN7CHBListI10SDmsEntry1E6insertEiiPKS0_=0x0830f824 _ZN13CHBSortedListI10SDmsEntry110CHBCompareIS0_EE6insertERKS0_=0x0830f990 _ZNK10CHBCompareI10SDmsEntry2E7compareERKS0_S3_=0x0830d7f8 _Z12hbLowerBoundI10SDmsEntry210CHBCompareIS0_EEiPKT_iRS4_RKT0_=0x0830d814 _ZNK13CHBSortedListI10SDmsEntry210CHBCompareIS0_EE4findERKS0_=0x0830e494 _ZNK7CHBListI10SDmsEntry2EixEi=0x0830aa14 _ZNK13CHBSortedListI10SDmsEntry210CHBCompareIS0_EE7indexOfERKS0_=0x0830e4e8 _ZN7CHBListI10SDmsEntry2EixEi=0x0830a8c4 _ZN7CHBListI10SDmsEntry2E6insertEiiPKS0_=0x0830e768 _ZN13CHBSortedListI10SDmsEntry210CHBCompareIS0_EE6insertERKS0_=0x0830e8d4 _ZNK10CHBCompareI10SDmsEntry3E7compareERKS0_S3_=0x0830d88c _Z12hbLowerBoundI10SDmsEntry310CHBCompareIS0_EEiPKT_iRS4_RKT0_=0x0830d8a8 _ZNK13CHBSortedListI10SDmsEntry310CHBCompareIS0_EE4findERKS0_=0x0830e5b4 _ZNK7CHBListI10SDmsEntry3EixEi=0x0830a9dc _ZNK13CHBSortedListI10SDmsEntry310CHBCompareIS0_EE7indexOfERKS0_=0x0830e608 _ZN7CHBListI10SDmsEntry3EixEi=0x0830a934 _ZN7CHBListI10SDmsEntry3E6insertEiiPKS0_=0x08312084 _ZN13CHBSortedListI10SDmsEntry310CHBCompareIS0_EE6insertERKS0_=0x083121f0 _ZNK10CHBCompareI19CHBSqlFunctionEntryE7compareERKS0_S3_=0x0830d930 _Z12hbLowerBoundI19CHBSqlFunctionEntry10CHBCompareIS0_EEiPKT_iRS4_RKT0_=0x0830d944 _ZNK13CHBSortedListI19CHBSqlFunctionEntry10CHBCompareIS0_EE4findERKS0_=0x0830d9b8 _ZNK7CHBListI19CHBSqlFunctionEntryEixEi=0x0830a96c _ZNK13CHBSortedListI19CHBSqlFunctionEntry10CHBCompareIS0_EE7indexOfERKS0_=0x0830da0c _ZN19CHBSqlFunctionEntryC1ERKiS1_=0x08309b64 _ZN19CHBSqlFunctionEntryD1Ev=0x08309b8c _ZNK6CHBMapI19CHBSqlFunctionEntry10CHBCompareIS0_EiE10indexOfKeyERKi=0x0830da64 _ZN7CHBListI19CHBSqlFunctionEntryEixEi=0x0830a9a4 _ZN7CHBListI19CHBSqlFunctionEntryE6insertEiiPKS0_=0x0831260c _ZN13CHBSortedListI19CHBSqlFunctionEntry10CHBCompareIS0_EE6insertERKS0_=0x08312774 _ZNK10CHBCompareI10SDmsEntry4E7compareERKS0_S3_=0x085ca170 _ZNK13CHBSortedListI10SDmsEntry410CHBCompareIS0_EE4findERKS0_=0x085ca1f8 _ZN7CHBListI10SDmsEntry4EixEi=0x085ca138 _ZN7CHBListI10SDmsEntry4E6insertEiiPKS0_=0x085ca3d4 _ZN13CHBSortedListI10SDmsEntry410CHBCompareIS0_EE6insertERKS0_=0x085ca53c */
#include "../object/CHBKeyedList.h"

struct SDmsEntry1 {
    int m_data[3];
};

template <> int CHBCompare<SDmsEntry1>::compare(const SDmsEntry1 &a, const SDmsEntry1 &b) const;
template <> const SDmsEntry1 &CHBList<SDmsEntry1>::operator[](int i) const;
template <> SDmsEntry1 &CHBList<SDmsEntry1>::operator[](int i);
template <> void CHBList<SDmsEntry1>::insert(int index, int n, const SDmsEntry1 *values);

struct SDmsEntry2 {
    int m_data[5];
};

template <> int CHBCompare<SDmsEntry2>::compare(const SDmsEntry2 &a, const SDmsEntry2 &b) const;
template <> const SDmsEntry2 &CHBList<SDmsEntry2>::operator[](int i) const;
template <> SDmsEntry2 &CHBList<SDmsEntry2>::operator[](int i);
template <> void CHBList<SDmsEntry2>::insert(int index, int n, const SDmsEntry2 *values);

struct SDmsEntry3 {
    int m_data[3];
};

template <> int CHBCompare<SDmsEntry3>::compare(const SDmsEntry3 &a, const SDmsEntry3 &b) const;
template <> const SDmsEntry3 &CHBList<SDmsEntry3>::operator[](int i) const;
template <> SDmsEntry3 &CHBList<SDmsEntry3>::operator[](int i);
template <> void CHBList<SDmsEntry3>::insert(int index, int n, const SDmsEntry3 *values);

struct CHBSqlFunctionEntry {
    CHBSqlFunctionEntry(const int &key, const int &value);
    ~CHBSqlFunctionEntry();

    int m_data[2];
};

int hbCompareStringEntry(const CHBCompare<CHBSqlFunctionEntry> *self, const CHBSqlFunctionEntry &a, const CHBSqlFunctionEntry &b) __asm__("FUN_08305d20");

template <> int CHBCompare<CHBSqlFunctionEntry>::compare(const CHBSqlFunctionEntry &a, const CHBSqlFunctionEntry &b) const
{
    return hbCompareStringEntry(this, a, b);
}
template <> const CHBSqlFunctionEntry &CHBList<CHBSqlFunctionEntry>::operator[](int i) const;
template <> CHBSqlFunctionEntry &CHBList<CHBSqlFunctionEntry>::operator[](int i);
template <> void CHBList<CHBSqlFunctionEntry>::insert(int index, int n, const CHBSqlFunctionEntry *values);

struct SDmsEntry4 {
    int m_data[2];
};

template <> int CHBCompare<SDmsEntry4>::compare(const SDmsEntry4 &a, const SDmsEntry4 &b) const;
template <> SDmsEntry4 &CHBList<SDmsEntry4>::operator[](int i);
template <> void CHBList<SDmsEntry4>::insert(int index, int n, const SDmsEntry4 *values);

template int hbLowerBound(const SDmsEntry1 *first, int n, const SDmsEntry1 &value, const CHBCompare<SDmsEntry1> &compare);
template int CHBSortedList<SDmsEntry1, CHBCompare<SDmsEntry1> >::indexOf(const SDmsEntry1 &value) const;
template int hbLowerBound(const SDmsEntry2 *first, int n, const SDmsEntry2 &value, const CHBCompare<SDmsEntry2> &compare);
template int hbLowerBound(const SDmsEntry3 *first, int n, const SDmsEntry3 &value, const CHBCompare<SDmsEntry3> &compare);
template int hbLowerBound(const CHBSqlFunctionEntry *first, int n, const CHBSqlFunctionEntry &value, const CHBCompare<CHBSqlFunctionEntry> &compare);
template int CHBSortedList<CHBSqlFunctionEntry, CHBCompare<CHBSqlFunctionEntry> >::indexOf(const CHBSqlFunctionEntry &value) const;
template int CHBMap<CHBSqlFunctionEntry, CHBCompare<CHBSqlFunctionEntry>, int>::indexOfKey(const int &key) const;
template int CHBSortedList<SDmsEntry2, CHBCompare<SDmsEntry2> >::indexOf(const SDmsEntry2 &value) const;
template int CHBSortedList<SDmsEntry3, CHBCompare<SDmsEntry3> >::indexOf(const SDmsEntry3 &value) const;
template int CHBSortedList<SDmsEntry2, CHBCompare<SDmsEntry2> >::insert(const SDmsEntry2 &value);
template int CHBSortedList<SDmsEntry1, CHBCompare<SDmsEntry1> >::insert(const SDmsEntry1 &value);
template int CHBSortedList<SDmsEntry3, CHBCompare<SDmsEntry3> >::insert(const SDmsEntry3 &value);
template int CHBSortedList<CHBSqlFunctionEntry, CHBCompare<CHBSqlFunctionEntry> >::insert(const CHBSqlFunctionEntry &value);
template int CHBSortedList<SDmsEntry4, CHBCompare<SDmsEntry4> >::insert(const SDmsEntry4 &value);
