/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CSPHDialupRequestC1ER14CHBInputStream=0x09179a08 */
#include "CHBString.h"

class CHBInputStream;

class CSPHDialupRequest {
public:
    CSPHDialupRequest(CHBInputStream &stream);

private:
    CHBString m_0;
    CHBString m_4;
    CHBString m_8;
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPHDialupRequest &value) __asm__("FUN_091799d0");

CSPHDialupRequest::CSPHDialupRequest(CHBInputStream &stream)
{
    stream >> *this;
}
