/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringaSERKS_=0x080641d0 */
#include "CHBString.h"

class CSGTelDevPhoneApi {
public:
    void setName(const CHBString &s) __asm__("FUN_08f71bc4");
    void clearName() __asm__("FUN_08f71be0");

private:
    int m_0[37];
    CHBString m_name;
    CHBString m_152;
};

void CSGTelDevPhoneApi::setName(const CHBString &s)
{
    m_name = s;
}

void CSGTelDevPhoneApi::clearName()
{
    m_name = m_152;
}
