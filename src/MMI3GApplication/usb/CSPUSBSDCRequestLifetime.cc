/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CSPUSBSDCRequestC1ER14CHBInputStream=0x089bf60c */
#include "CHBString.h"

class CHBInputStream;

class CSPUSBSDCRequest {
public:
    CSPUSBSDCRequest(CHBInputStream &stream);

private:
    CHBString m_0;
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPUSBSDCRequest &value) __asm__("FUN_089bf5d8");

CSPUSBSDCRequest::CSPUSBSDCRequest(CHBInputStream &stream)
{
    stream >> *this;
}
