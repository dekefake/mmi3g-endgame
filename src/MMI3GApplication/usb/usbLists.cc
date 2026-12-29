/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN7CHBListI16CUsbSdcDetectionEC1Ev=0x089bdef4 _ZN16CUsbSdcDetectionC1Ev=0x089c18d0 _ZN7CHBListI13CUsbSdcDeviceEC1Ev=0x089be07c _ZN13CUsbSdcDeviceC1Ev=0x089c19b4 _ZN7CHBListI9SUsbItem1E4swapERS1_=0x089be158 _ZN7CHBListI9SUsbItem2E4swapERS1_=0x089be184 _ZN7CHBListI9SUsbItem3E6appendERKS0_=0x089c0ca8 _ZN7CHBListI9SUsbItem3E6insertEiiPKS0_=0x089c0b3c _ZN7CHBListI9SUsbItem4E6appendERKS0_=0x089c47d4 _ZN7CHBListI9SUsbItem4E6insertEiiPKS0_=0x089c4668 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "../object/CHBListMembers.h"

struct CUsbSdcDetection {
    CUsbSdcDetection();
};

struct CUsbSdcDevice {
    CUsbSdcDevice();
};

struct SUsbItem1 {};

struct SUsbItem2 {};

struct SUsbItem3 {};

struct SUsbItem4 {};

extern template class CHBList<CUsbSdcDetection>;
extern template class CHBList<CUsbSdcDevice>;
extern template class CHBList<SUsbItem1>;
extern template class CHBList<SUsbItem2>;
extern template class CHBList<SUsbItem3>;
extern template class CHBList<SUsbItem4>;

template CHBList<CUsbSdcDetection>::CHBList();
template CHBList<CUsbSdcDevice>::CHBList();
template void CHBList<SUsbItem1>::swap(CHBList<SUsbItem1> &);
template void CHBList<SUsbItem2>::swap(CHBList<SUsbItem2> &);
template void CHBList<SUsbItem3>::append(const SUsbItem3 &);
template void CHBList<SUsbItem4>::append(const SUsbItem4 &);
