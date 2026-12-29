/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN7CHBListI12SAIdListItemED1Ev=0x08788060 _ZN7CHBListI12SAIdListItemE6appendERKS0_=0x08789b58 _ZN7CHBListI12SAIdListItemE6insertEiiPKS0_=0x08789a44 _ZN7CHBListI19SVcardexchangeItem1ED1Ev=0x088a1d78 _ZN7CHBListI19SVcardexchangeItem2E6appendERKS0_=0x088a8780 _ZN7CHBListI19SVcardexchangeItem2E6insertEiiPKS0_=0x088a8680 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "../object/CHBListMembers.h"

struct SAIdListItem {};

struct SVcardexchangeItem1 {};

struct SVcardexchangeItem2 {};

extern template class CHBList<SAIdListItem>;
extern template class CHBList<SVcardexchangeItem1>;
extern template class CHBList<SVcardexchangeItem2>;

template CHBList<SAIdListItem>::~CHBList();
template void CHBList<SAIdListItem>::append(const SAIdListItem &);
template CHBList<SVcardexchangeItem1>::~CHBList();
template void CHBList<SVcardexchangeItem2>::append(const SVcardexchangeItem2 &);
