/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZNK15STmcComparable1ltERKS_=0x080fae0c _ZNK14CHBLessCompareI15STmcComparable1E7compareERKS0_S3_=0x080d9a84 _ZNK15STmcComparable2ltERKS_=0x080fac04 _ZNK14CHBLessCompareI15STmcComparable2E7compareERKS0_S3_=0x080d9d28 _ZNK15STmcComparable3ltERKS_=0x080fa8ec _ZNK14CHBLessCompareI15STmcComparable3E7compareERKS0_S3_=0x080d9fcc _ZNK15STmcComparable4ltERKS_=0x080f9048 _ZNK14CHBLessCompareI15STmcComparable4E7compareERKS0_S3_=0x080da468 _ZNK15STmcComparable5ltERKS_=0x08d64c84 _ZNK14CHBLessCompareI15STmcComparable5E7compareERKS0_S3_=0x08559c6c */
#include "../object/CHBKeyedListOps.h"

struct STmcComparable1 {
    int operator<(const STmcComparable1 &other) const;
    int m_value;
};
template int CHBLessCompare<STmcComparable1>::compare(const STmcComparable1 &a, const STmcComparable1 &b) const;

struct STmcComparable2 {
    int operator<(const STmcComparable2 &other) const;
    int m_value;
};
template int CHBLessCompare<STmcComparable2>::compare(const STmcComparable2 &a, const STmcComparable2 &b) const;

struct STmcComparable3 {
    int operator<(const STmcComparable3 &other) const;
    int m_value;
};
template int CHBLessCompare<STmcComparable3>::compare(const STmcComparable3 &a, const STmcComparable3 &b) const;

struct STmcComparable4 {
    int operator<(const STmcComparable4 &other) const;
    int m_value;
};
template int CHBLessCompare<STmcComparable4>::compare(const STmcComparable4 &a, const STmcComparable4 &b) const;

struct STmcComparable5 {
    int operator<(const STmcComparable5 &other) const;
    int m_value;
};
template int CHBLessCompare<STmcComparable5>::compare(const STmcComparable5 &a, const STmcComparable5 &b) const;
