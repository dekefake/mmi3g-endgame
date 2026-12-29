/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN12CPhoneNumberD1Ev=0x08887684 */
#include "CHBString.h"

class CPhoneNumber {
public:
    ~CPhoneNumber();

private:
    int m_0[3];
    CHBString m_12;
    int m_16;
    CHBString m_20;
};

CPhoneNumber::~CPhoneNumber()
{
}
