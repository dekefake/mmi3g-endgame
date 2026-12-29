/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CHBSortedListI10SFufItem2410CHBCompareIS0_EEC1Ei=0x08e6f994 _ZN13CHBSortedListI10SHbRecord410CHBCompareIS0_EEC1Ei=0x088f3d14 _ZN13CHBSortedListI10SMostItem110CHBCompareIS0_EEC1Ei=0x08062c44 _ZN13CHBSortedListI11SMostItem1310CHBCompareIS0_EEC1Ei=0x0808dbb0 _ZN13CHBSortedListI11SMostItem1410CHBCompareIS0_EEC1Ei=0x0808dc0c _ZN13CHBSortedListI12CHBContextId10CHBCompareIS0_EEC1Ei=0x08dd8d30 _ZN13CHBSortedListI14CHBEventTarget10CHBCompareIS0_EEC1Ei=0x08076e4c _ZN13CHBSortedListI17CHBInterfaceWatch10CHBCompareIS0_EEC1Ei=0x080701ac _ZN13CHBSortedListI17CHBMOSTFunctionId10CHBCompareIS0_EEC1Ei=0x0806370c _ZN13CHBSortedListI21CHBMOSTServiceAddress10CHBCompareIS0_EEC1Ei=0x080631a4 _ZN13CHBSortedListIh10CHBCompareIhEEC1Ei=0x08085a00 _ZN7CHBListI10SFufItem24EC1Ev=0x08e6f974 _ZN7CHBListI10SHbRecord4EC1Ev=0x088f3a14 _ZN7CHBListI10SMostItem1EC1Ev=0x08062ba0 _ZN7CHBListI11SMostItem13EC1Ev=0x0808db90 _ZN7CHBListI11SMostItem14EC1Ev=0x0808dbec _ZN7CHBListI12CHBContextIdEC1Ev=0x0806244c _ZN7CHBListI14CHBEventTargetEC1Ev=0x08076dec _ZN7CHBListI17CHBInterfaceWatchEC1Ev=0x08070110 _ZN7CHBListI17CHBMOSTFunctionIdEC1Ev=0x08063668 _ZN7CHBListI21CHBMOSTServiceAddressEC1Ev=0x080630fc _ZN7CHBListIhEC1Ev=0x08085636 */
#include "CHBSortedListInit.h"

template <class T> struct CHBCompare {};

struct CHBEventTarget {
    int m_0[2];
};
template <> CHBList<CHBEventTarget>::CHBList();
template CHBSortedList<CHBEventTarget, CHBCompare<CHBEventTarget> >::CHBSortedList(int allowsDuplicates);

struct CHBMOSTServiceAddress {
    int m_0[3];
};
template <> CHBList<CHBMOSTServiceAddress>::CHBList();
template CHBSortedList<CHBMOSTServiceAddress, CHBCompare<CHBMOSTServiceAddress> >::CHBSortedList(int allowsDuplicates);

struct CHBInterfaceWatch {
    int m_0[3];
};
template <> CHBList<CHBInterfaceWatch>::CHBList();
template CHBSortedList<CHBInterfaceWatch, CHBCompare<CHBInterfaceWatch> >::CHBSortedList(int allowsDuplicates);

template <> CHBList<unsigned char>::CHBList();
template CHBSortedList<unsigned char, CHBCompare<unsigned char> >::CHBSortedList(int allowsDuplicates);

struct SMostItem1 {
    int m_0[1];
};
template <> CHBList<SMostItem1>::CHBList();
template CHBSortedList<SMostItem1, CHBCompare<SMostItem1> >::CHBSortedList(int allowsDuplicates);

struct CHBMOSTFunctionId {
    int m_0[1];
};
template <> CHBList<CHBMOSTFunctionId>::CHBList();
template CHBSortedList<CHBMOSTFunctionId, CHBCompare<CHBMOSTFunctionId> >::CHBSortedList(int allowsDuplicates);

struct SMostItem13 {
    int m_0[2];
};
template <> CHBList<SMostItem13>::CHBList();
template CHBSortedList<SMostItem13, CHBCompare<SMostItem13> >::CHBSortedList(int allowsDuplicates);

struct SMostItem14 {
    int m_0[2];
};
template <> CHBList<SMostItem14>::CHBList();
template CHBSortedList<SMostItem14, CHBCompare<SMostItem14> >::CHBSortedList(int allowsDuplicates);

struct SHbRecord4 {
    int m_0[1];
};
template <> CHBList<SHbRecord4>::CHBList();
template CHBSortedList<SHbRecord4, CHBCompare<SHbRecord4> >::CHBSortedList(int allowsDuplicates);

struct CHBContextId {
    int m_0[1];
};
template <> CHBList<CHBContextId>::CHBList();
template CHBSortedList<CHBContextId, CHBCompare<CHBContextId> >::CHBSortedList(int allowsDuplicates);

struct SFufItem24 {
    int m_0[2];
};
template <> CHBList<SFufItem24>::CHBList();
template CHBSortedList<SFufItem24, CHBCompare<SFufItem24> >::CHBSortedList(int allowsDuplicates);
