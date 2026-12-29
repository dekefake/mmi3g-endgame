/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV22CHBDmsTransactionLocal=0x0948831c _ZN18CHBThreadLocalBaseD2Ev=0x080830c8 _ZN22CHBDmsTransactionLocalC1Ev=0x0831dd5c _ZN22CHBDmsTransactionLocalD1Ev=0x0831ed84 _ZN22CHBDmsTransactionLocalD0Ev=0x0831ee00 _ZdlPv=0x0807e414 */
#pragma interface

#include "CHBThreadLocalBase.h"

class CHBDmsTransactionLocal : public CHBThreadLocalBase {
public:
    CHBDmsTransactionLocal();
    virtual ~CHBDmsTransactionLocal();
};

CHBDmsTransactionLocal::~CHBDmsTransactionLocal()
{
}
