/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN17CHBFunctionMethodD2Ev=0x080aebd8 _ZTV29CHBFunctionMethodUnclassified=0x099efa6c _ZN29CHBFunctionMethodUnclassifiedD2Ev=0x0923fc30 */
#pragma interface
#include "CHBFunctionMethod.h"

class CHBFunctionMethodUnclassified : public CHBFunctionMethod {
public:
    virtual ~CHBFunctionMethodUnclassified();
};

CHBFunctionMethodUnclassified::~CHBFunctionMethodUnclassified()
{
}
