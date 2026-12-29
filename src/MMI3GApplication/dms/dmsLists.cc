/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN7CHBListI11CHBDmsTableEC1Ev=0x08307240 _ZN11CHBDmsTableC1Ev=0x0832cbf8 _ZN7CHBListI10CDmsSelectEC1Ev=0x08309a08 _ZN10CDmsSelectC1Ev=0x0831846c _ZN7CHBListI10CDmsUpdateEC1Ev=0x08309adc _ZN10CDmsUpdateC1Ev=0x08332cf4 _ZN7CHBListI9SDmsItem1E6appendERKS0_=0x0830b07c _ZN7CHBListI9SDmsItem1E6insertEiiPKS0_=0x0830af10 _ZN7CHBListI9SDmsItem2E6appendERKS0_=0x0830b4b4 _ZN7CHBListI9SDmsItem2E6insertEiiPKS0_=0x0830b348 _ZN7CHBListI9SDmsItem3E6appendERKS0_=0x0830b6b8 _ZN7CHBListI9SDmsItem3E6insertEiiPKS0_=0x0830b54c _ZN7CHBListI9SDmsItem4E6appendERKS0_=0x0830dc8c _ZN7CHBListI9SDmsItem4E6insertEiiPKS0_=0x0830db24 _ZN7CHBListI9SDmsItem5E4swapERS1_=0x08315db0 _ZN7CHBListI9SDmsItem6E4swapERS1_=0x08322b50 _ZN7CHBListI17CHBSqlSchemaEntryEC1Ev=0x08324228 _ZN17CHBSqlSchemaEntryC1Ev=0x08319350 _ZN7CHBListI9SDmsItem7E6appendERKS0_=0x08326b7c _ZN7CHBListI9SDmsItem7E6insertEiiPKS0_=0x08326a10 _ZN7CHBListI15CHBVariantValueE6appendERKS0_=0x083285b4 _ZN7CHBListI15CHBVariantValueE6insertEiiPKS0_=0x08328460 _ZN7CHBListI13CHBVariantRowE6appendERKS0_=0x0832a07c _ZN7CHBListI13CHBVariantRowE6insertEiiPKS0_=0x08329f28 _ZN7CHBListI9SDmsItem8E6appendERKS0_=0x0832bf24 _ZN7CHBListI9SDmsItem8E6insertEiiPKS0_=0x0832be38 _ZN7CHBListI9SDmsItem9E4swapERS1_=0x0832d5cc _ZN7CHBListI15CHBDmsConditionEC1Ev=0x083312c4 _ZN15CHBDmsConditionC1Ev=0x0832cd8c _ZN7CHBListI16CHBVariantColumnE6appendERKS0_=0x08334028 _ZN7CHBListI16CHBVariantColumnE6insertEiiPKS0_=0x08333df4 _ZN7CHBListI10SDmsItem10EC1Ev=0x085c0cb8 _ZN10SDmsItem10C1Ev=0x08312544 _ZN7CHBListI9CDMSValueEC1Ev=0x085c0ee0 _ZN9CDMSValueC1Ev=0x0832ccb8 _ZN7CHBListI10SDmsItem11ED1Ev=0x085c0f00 _ZN7CHBListI10SDmsItem12E6appendERKS0_=0x085cb6e8 _ZN7CHBListI10SDmsItem12E6insertEiiPKS0_=0x085cb580 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "../object/CHBListMembers.h"

struct CHBDmsTable {
    CHBDmsTable();
};

struct CDmsSelect {
    CDmsSelect();
};

struct CDmsUpdate {
    CDmsUpdate();
};

struct SDmsItem1 {};

struct SDmsItem2 {};

struct SDmsItem3 {};

struct SDmsItem4 {};

struct SDmsItem5 {};

struct SDmsItem6 {};

struct CHBSqlSchemaEntry {
    CHBSqlSchemaEntry();
};

struct SDmsItem7 {};

struct CHBVariantValue {};

struct CHBVariantRow {};

struct SDmsItem8 {};

struct SDmsItem9 {};

struct CHBDmsCondition {
    CHBDmsCondition();
};

struct CHBVariantColumn {};

struct SDmsItem10 {
    SDmsItem10();
};

struct CDMSValue {
    CDMSValue();
};

struct SDmsItem11 {};

struct SDmsItem12 {};

extern template class CHBList<CHBDmsTable>;
extern template class CHBList<CDmsSelect>;
extern template class CHBList<CDmsUpdate>;
extern template class CHBList<SDmsItem1>;
extern template class CHBList<SDmsItem2>;
extern template class CHBList<SDmsItem3>;
extern template class CHBList<SDmsItem4>;
extern template class CHBList<SDmsItem5>;
extern template class CHBList<SDmsItem6>;
extern template class CHBList<CHBSqlSchemaEntry>;
extern template class CHBList<SDmsItem7>;
extern template class CHBList<CHBVariantValue>;
extern template class CHBList<CHBVariantRow>;
extern template class CHBList<SDmsItem8>;
extern template class CHBList<SDmsItem9>;
extern template class CHBList<CHBDmsCondition>;
extern template class CHBList<CHBVariantColumn>;
extern template class CHBList<SDmsItem10>;
extern template class CHBList<CDMSValue>;
extern template class CHBList<SDmsItem11>;
extern template class CHBList<SDmsItem12>;

template CHBList<CHBDmsTable>::CHBList();
template CHBList<CDmsSelect>::CHBList();
template CHBList<CDmsUpdate>::CHBList();
template void CHBList<SDmsItem1>::append(const SDmsItem1 &);
template void CHBList<SDmsItem2>::append(const SDmsItem2 &);
template void CHBList<SDmsItem3>::append(const SDmsItem3 &);
template void CHBList<SDmsItem4>::append(const SDmsItem4 &);
template void CHBList<SDmsItem5>::swap(CHBList<SDmsItem5> &);
template void CHBList<SDmsItem6>::swap(CHBList<SDmsItem6> &);
template CHBList<CHBSqlSchemaEntry>::CHBList();
template void CHBList<SDmsItem7>::append(const SDmsItem7 &);
template void CHBList<CHBVariantValue>::append(const CHBVariantValue &);
template void CHBList<CHBVariantRow>::append(const CHBVariantRow &);
template void CHBList<SDmsItem8>::append(const SDmsItem8 &);
template void CHBList<SDmsItem9>::swap(CHBList<SDmsItem9> &);
template CHBList<CHBDmsCondition>::CHBList();
template void CHBList<CHBVariantColumn>::append(const CHBVariantColumn &);
template CHBList<SDmsItem10>::CHBList();
template CHBList<CDMSValue>::CHBList();
template CHBList<SDmsItem11>::~CHBList();
template void CHBList<SDmsItem12>::append(const SDmsItem12 &);
