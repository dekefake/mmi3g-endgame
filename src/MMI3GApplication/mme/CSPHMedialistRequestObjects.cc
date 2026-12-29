/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CSPHMedialistRequestC1ER14CHBInputStream=0x0918e8ac */
#include "CHBString.h"

class CHBInputStream;

class CSPHMedialistRequest {
public:
    CSPHMedialistRequest(CHBInputStream &stream);

private:
    int m_0[10];
    CHBString m_40;
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPHMedialistRequest &value) __asm__("FUN_0918e830");

CSPHMedialistRequest::CSPHMedialistRequest(CHBInputStream &stream)
{
    stream >> *this;
}
