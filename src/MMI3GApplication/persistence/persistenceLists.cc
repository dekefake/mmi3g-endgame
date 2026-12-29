/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN7CHBListI21CPersistencyFileIOJobEC1Ev=0x0851a9c4 _ZN21CPersistencyFileIOJobC1Ev=0x08523200 _ZN7CHBListI17SPersistenceItem1ED1Ev=0x0851b0fc _ZN7CHBListI17SPersistenceItem2E6appendERKS0_=0x0851ecd4 _ZN7CHBListI17SPersistenceItem2E6insertEiiPKS0_=0x0851eb64 _ZN7CHBListI17SPersistenceItem3ED1Ev=0x088f3a2c _ZN7CHBListI19CIRCLogFileListItemED1Ev=0x088f7b20 _ZN7CHBListI17SPersistenceItem4E6appendERKS0_=0x088f8be8 _ZN7CHBListI17SPersistenceItem4E6insertEiiPKS0_=0x088f8acc _ZN7CHBListI16CPersistenceDataEC1Ev=0x088fbbc0 _ZN16CPersistenceDataC1Ev=0x0835cd10 _ZN7CHBListI17SPersistenceItem5E6appendERKS0_=0x088fc4e0 _ZN7CHBListI17SPersistenceItem5E6insertEiiPKS0_=0x088fc378 _ZN7CHBListI19CDataSetEntriesItemED1Ev=0x0890e270 _ZN7CHBListI17SPersistenceItem6E4swapERS1_=0x0890fc3c _ZN7CHBListI17SPersistenceItem7E6appendERKS0_=0x090797f0 _ZN7CHBListI17SPersistenceItem7E6insertEiiPKS0_=0x090796d0 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "../object/CHBListMembers.h"

struct CPersistencyFileIOJob {
    CPersistencyFileIOJob();
};

struct SPersistenceItem1 {};

struct SPersistenceItem2 {};

struct SPersistenceItem3 {};

struct CIRCLogFileListItem {};

struct SPersistenceItem4 {};

struct CPersistenceData {
    CPersistenceData();
};

struct SPersistenceItem5 {};

struct CDataSetEntriesItem {};

struct SPersistenceItem6 {};

struct SPersistenceItem7 {};

extern template class CHBList<CPersistencyFileIOJob>;
extern template class CHBList<SPersistenceItem1>;
extern template class CHBList<SPersistenceItem2>;
extern template class CHBList<SPersistenceItem3>;
extern template class CHBList<CIRCLogFileListItem>;
extern template class CHBList<SPersistenceItem4>;
extern template class CHBList<CPersistenceData>;
extern template class CHBList<SPersistenceItem5>;
extern template class CHBList<CDataSetEntriesItem>;
extern template class CHBList<SPersistenceItem6>;
extern template class CHBList<SPersistenceItem7>;

template CHBList<CPersistencyFileIOJob>::CHBList();
template CHBList<SPersistenceItem1>::~CHBList();
template void CHBList<SPersistenceItem2>::append(const SPersistenceItem2 &);
template CHBList<SPersistenceItem3>::~CHBList();
template CHBList<CIRCLogFileListItem>::~CHBList();
template void CHBList<SPersistenceItem4>::append(const SPersistenceItem4 &);
template CHBList<CPersistenceData>::CHBList();
template void CHBList<SPersistenceItem5>::append(const SPersistenceItem5 &);
template CHBList<CDataSetEntriesItem>::~CHBList();
template void CHBList<SPersistenceItem6>::swap(CHBList<SPersistenceItem6> &);
template void CHBList<SPersistenceItem7>::append(const SPersistenceItem7 &);
