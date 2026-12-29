/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN7CHBListI17CHBInterfaceWatchEC1Ev=0x08070110 _ZN17CHBInterfaceWatchC1Ev=0x08070088 _ZN7CHBListI18CMediaTypeListItemEC1Ev=0x0879d8ac _ZN18CMediaTypeListItemC1Ev=0x0879d86c _ZN7CHBListI8SSaItem1E6appendERKS0_=0x0879dc9c _ZN7CHBListI8SSaItem1E6insertEiiPKS0_=0x0879db34 _ZN7CHBListI8SABEntryEC1Ev=0x0887a6cc _ZN8SABEntryC1Ev=0x085bf2b0 _ZN7CHBListI21CAddressbookListEntryEC1Ev=0x0887ae9c _ZN21CAddressbookListEntryC1Ev=0x090731b8 _ZN7CHBListI8SSaItem2E4swapERS1_=0x090c7a20 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "../object/CHBListMembers.h"

struct CHBInterfaceWatch {
    CHBInterfaceWatch();
};

struct CMediaTypeListItem {
    CMediaTypeListItem();
};

struct SSaItem1 {};

struct SABEntry {
    SABEntry();
};

struct CAddressbookListEntry {
    CAddressbookListEntry();
};

struct SSaItem2 {};

extern template class CHBList<CHBInterfaceWatch>;
extern template class CHBList<CMediaTypeListItem>;
extern template class CHBList<SSaItem1>;
extern template class CHBList<SABEntry>;
extern template class CHBList<CAddressbookListEntry>;
extern template class CHBList<SSaItem2>;

template CHBList<CHBInterfaceWatch>::CHBList();
template CHBList<CMediaTypeListItem>::CHBList();
template void CHBList<SSaItem1>::append(const SSaItem1 &);
template CHBList<SABEntry>::CHBList();
template CHBList<CAddressbookListEntry>::CHBList();
template void CHBList<SSaItem2>::swap(CHBList<SSaItem2> &);
