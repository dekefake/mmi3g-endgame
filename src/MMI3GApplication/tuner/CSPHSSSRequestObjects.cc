/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CSPHSSSRequestC1ER14CHBInputStream=0x091b1108 */
#include "CHBString.h"

class CHBInputStream;

class CSPHSSSRequest {
public:
    CSPHSSSRequest(CHBInputStream &stream);

private:
    CHBString m_0;
    CHBString m_4;
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPHSSSRequest &value) __asm__("FUN_091b10d8");

CSPHSSSRequest::CSPHSSSRequest(CHBInputStream &stream)
{
    stream >> *this;
}
