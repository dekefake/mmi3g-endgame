/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN7CHBListI15CTIMRecordTimerE6appendERKS0_=0x089a65c0 _ZN7CHBListI15CTIMRecordTimerE6insertEiiPKS0_=0x089a6488 _ZN7CHBListI20CTIMMessageFrequencyE6appendERKS0_=0x089a6b5c _ZN7CHBListI20CTIMMessageFrequencyE6insertEiiPKS0_=0x089a6a24 _ZN7CHBListI7CTTSJobEC1Ev=0x089a75b4 _ZN7CTTSJobC1Ev=0x089a7588 _ZN7CHBListI9STtsItem1E6appendERKS0_=0x089a8a0c _ZN7CHBListI9STtsItem1E6insertEiiPKS0_=0x089a88a0 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "../object/CHBListMembers.h"

struct CTIMRecordTimer {};

struct CTIMMessageFrequency {};

struct CTTSJob {
    CTTSJob();
};

struct STtsItem1 {};

extern template class CHBList<CTIMRecordTimer>;
extern template class CHBList<CTIMMessageFrequency>;
extern template class CHBList<CTTSJob>;
extern template class CHBList<STtsItem1>;

template void CHBList<CTIMRecordTimer>::append(const CTIMRecordTimer &);
template void CHBList<CTIMMessageFrequency>::append(const CTIMMessageFrequency &);
template CHBList<CTTSJob>::CHBList();
template void CHBList<STtsItem1>::append(const STtsItem1 &);
