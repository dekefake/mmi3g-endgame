/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN27CHBDmsAdministrationRequestC1ER14CHBInputStream=0x0832fc78 */
#include "CHBString.h"

class CHBInputStream;

class CHBDmsAdministrationRequest {
public:
    CHBDmsAdministrationRequest(CHBInputStream &stream);

private:
    CHBString m_0;
    int m_4[4];
    CHBString m_20;
    CHBString m_24;
    CHBString m_28;
    int m_32;
    CHBString m_36;
};

CHBInputStream &operator>>(CHBInputStream &stream, CHBDmsAdministrationRequest &value) __asm__("FUN_0832fbdc");

CHBDmsAdministrationRequest::CHBDmsAdministrationRequest(CHBInputStream &stream)
{
    stream >> *this;
}
