/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN18CHBDmsSourceChangeD1Ev=0x08330060 */
#include "CHBString.h"

class CHBDmsSourceChange {
public:
    ~CHBDmsSourceChange();

private:
    int m_0;
    CHBString m_4;
};

CHBDmsSourceChange::~CHBDmsSourceChange()
{
}
