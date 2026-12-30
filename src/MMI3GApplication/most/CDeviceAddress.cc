/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CDeviceAddressC1Ev=0x08736698 */

#include "CHBString.h"

extern char *const emptyString __asm__("d_09a31390");

class CDeviceAddress {
public:
    CDeviceAddress();

private:
    int m_0;
    int m_4;
    unsigned char m_8;
    CHBString m_12;
};

CDeviceAddress::CDeviceAddress()
    : m_0(0), m_4(0), m_8(0)
{
}
