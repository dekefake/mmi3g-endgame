/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN24CSPProfileManagerRequestC1ER14CHBInputStream=0x091ce670 */
#include "CHBString.h"

class CHBInputStream;

class CSPProfileManagerRequest {
public:
    CSPProfileManagerRequest(CHBInputStream &stream);

private:
    CHBString m_0;
    CHBString m_4;
    CHBString m_8;
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPProfileManagerRequest &value) __asm__("FUN_091ce620");

CSPProfileManagerRequest::CSPProfileManagerRequest(CHBInputStream &stream)
{
    stream >> *this;
}
