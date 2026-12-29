/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN18CGNavAppAttributeFD1Ev=0x08146fc4 */
#include "CHBString.h"

class CGNavAppAttributeF {
public:
    ~CGNavAppAttributeF();

private:
    CHBString m_0;
    CHBString m_4;
};

CGNavAppAttributeF::~CGNavAppAttributeF()
{
}
