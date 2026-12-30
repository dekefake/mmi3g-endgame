/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV20CHBTimerManagerLocal=0x093d7a48 _ZN18CHBThreadLocalBaseD2Ev=0x080830c8 _ZN20CHBTimerManagerLocalC1Ev=0x08094798 _ZN20CHBTimerManagerLocalD1Ev=0x080947bc _ZN20CHBTimerManagerLocalD0Ev=0x08094838 _ZdlPv=0x0807e414 _ZN18CHBThreadLocalBaseC2Ev=0x08083068 */
#pragma interface

#include "CHBThreadLocalBase.h"

class CHBTimerManagerLocal : public CHBThreadLocalBase {
public:
    CHBTimerManagerLocal();
    virtual ~CHBTimerManagerLocal();
};

CHBTimerManagerLocal::CHBTimerManagerLocal()
{
}

CHBTimerManagerLocal::~CHBTimerManagerLocal()
{
}
