/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN28CHBDmsAdministrationResponseC1Ei=0x0832f748 */
#include "CHBString.h"

class CHBDmsAdministrationResponse {
public:
    CHBDmsAdministrationResponse(int value);

    int m_pad[2];
    CHBString m_string;
    int m_pad2;
    int m_value;
    CHBString m_string2;
};

int handle(int, CHBDmsAdministrationResponse *) __asm__("FUN_0832f6e4");

CHBDmsAdministrationResponse::CHBDmsAdministrationResponse(int value)
    : m_value(0)
{
    handle(value, this);
}
