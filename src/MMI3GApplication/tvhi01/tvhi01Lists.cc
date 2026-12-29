/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN7CHBListI19CHBRecordColumnItemED1Ev=0x0805f374 _ZN7CHBListI12STvhi01Item1E6appendERKS0_=0x08423854 _ZN7CHBListI12STvhi01Item1E6insertEiiPKS0_=0x08423738 _ZN7CHBListI12STvhi01Item2E6appendERKS0_=0x08fa7fe0 _ZN7CHBListI12STvhi01Item2E6insertEiiPKS0_=0x08fa7e74 _ZN7CHBListI12STvhi01Item3E6appendERKS0_=0x08faaa04 _ZN7CHBListI12STvhi01Item3E6insertEiiPKS0_=0x08faa898 _ZN7CHBListI12STvhi01Item4E6appendERKS0_=0x08faad30 _ZN7CHBListI12STvhi01Item4E6insertEiiPKS0_=0x08faabc4 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "../object/CHBListMembers.h"

struct CHBRecordColumnItem {};

struct STvhi01Item1 {};

struct STvhi01Item2 {};

struct STvhi01Item3 {};

struct STvhi01Item4 {};

extern template class CHBList<CHBRecordColumnItem>;
extern template class CHBList<STvhi01Item1>;
extern template class CHBList<STvhi01Item2>;
extern template class CHBList<STvhi01Item3>;
extern template class CHBList<STvhi01Item4>;

template CHBList<CHBRecordColumnItem>::~CHBList();
template void CHBList<STvhi01Item1>::append(const STvhi01Item1 &);
template void CHBList<STvhi01Item2>::append(const STvhi01Item2 &);
template void CHBList<STvhi01Item3>::append(const STvhi01Item3 &);
template void CHBList<STvhi01Item4>::append(const STvhi01Item4 &);
