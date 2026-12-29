/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZNK11CHBMapOrderIiP17CGAMFMTunerConfigEclERKiS4_=0x0834c280 _ZNK11CHBMapOrderIiP18CEngineeringDeviceEclERKiS4_=0x08349a54 _ZNK11CHBMapOrderIiP11CHBStubBaseEclERKiS4_=0x0806f1c0 _ZNK11CHBMapOrderIjP17CHBParameterArrayEclERKjS4_=0x080996fc */
#include "CHBMapOrder.h"

class CEngineeringDevice;
class CGAMFMTunerConfig;
class CHBParameterArray;
class CHBStubBase;

template int CHBMapOrder<int, CHBStubBase *>::operator()(const int &, const int &) const;
template int CHBMapOrder<unsigned, CHBParameterArray *>::operator()(const unsigned &, const unsigned &) const;
template int CHBMapOrder<int, CEngineeringDevice *>::operator()(const int &, const int &) const;
template int CHBMapOrder<int, CGAMFMTunerConfig *>::operator()(const int &, const int &) const;
