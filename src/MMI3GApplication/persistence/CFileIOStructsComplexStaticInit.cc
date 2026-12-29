/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_interfaceVersion=0x08522efc _GLOBAL__I_interfaceVersion=0x08522ee0 _Z41__static_initialization_and_destruction_0ii=0x08522e64 _ZN17CInterfaceVersionC1Ett=0x08084d62 _ZN17CInterfaceVersionD1Ev=0x08084da2 _ZN27CPersistencyDataSetPositionC1Ejj=0x08521fac interfaceVersion=0x09cdf5d0 sEmptyPosition=0x09cdf5c8 */
#include "CInterfaceVersion.h"

class CPersistencyDataSetPosition {
public:
    CPersistencyDataSetPosition(unsigned int, unsigned int);
    ~CPersistencyDataSetPosition() {}

private:
    int m_data[2];
};

CInterfaceVersion interfaceVersion(1, 1);
CPersistencyDataSetPosition sEmptyPosition(0, 0);
