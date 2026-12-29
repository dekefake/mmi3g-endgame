/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV11CHBCollator=0x09806b1c _ZN9CHBStringD1Ev=0x08077774 _ZN11CHBCollatorD1Ev=0x08c7995c _ZN11CHBCollatorD0Ev=0x08c799a0 _ZdlPv=0x0807e414 */
#include "CHBString.h"

#pragma interface

class CHBCollator {
public:
    virtual ~CHBCollator();

private:
    CHBString m_4;
    CHBString m_8;
    CHBString m_12;
    CHBString m_16;
    CHBString m_20;
};

CHBCollator::~CHBCollator()
{
}
