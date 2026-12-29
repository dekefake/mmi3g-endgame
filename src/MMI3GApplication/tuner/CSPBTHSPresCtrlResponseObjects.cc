/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN23CSPBTHSPresCtrlResponseC1ER14CHBInputStream=0x091b6444 */
#include "CHBString.h"

class CHBInputStream;

class CSPBTHSPresCtrlResponse {
public:
    CSPBTHSPresCtrlResponse(CHBInputStream &stream);

private:
    int m_0;
    CHBString m_4;
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPBTHSPresCtrlResponse &value) __asm__("FUN_091b63f4");

CSPBTHSPresCtrlResponse::CSPBTHSPresCtrlResponse(CHBInputStream &stream)
{
    stream >> *this;
}
