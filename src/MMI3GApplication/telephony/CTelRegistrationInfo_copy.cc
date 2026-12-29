/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CTelRegistrationInfoC1ERKS_=0x08736bb4 */
#include "CHBString.h"

class CTelRegistrationInfo {
public:
    CTelRegistrationInfo(const CTelRegistrationInfo &other);
    CTelRegistrationInfo &operator=(const CTelRegistrationInfo &other) __asm__("FUN_08736b74");

private:
    int m_0;
    CHBString m_4;
    CHBString m_8;
};

CTelRegistrationInfo::CTelRegistrationInfo(const CTelRegistrationInfo &other)
{
    *this = other;
}
