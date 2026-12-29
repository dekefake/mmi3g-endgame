/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CSPSmsForBthsRequestC1ER14CHBInputStream=0x0895ecfc */
#include "CHBString.h"

class CHBInputStream;

class CSPSmsForBthsRequest {
public:
    CSPSmsForBthsRequest(CHBInputStream &stream);

private:
    int m_0;
    CHBString m_4;
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPSmsForBthsRequest &value) __asm__("FUN_0895ecbc");

CSPSmsForBthsRequest::CSPSmsForBthsRequest(CHBInputStream &stream)
{
    stream >> *this;
}
