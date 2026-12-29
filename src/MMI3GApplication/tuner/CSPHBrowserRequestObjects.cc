/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CSPHBrowserRequestC1ER14CHBInputStream=0x0913f660 */
#include "CHBString.h"

class CHBInputStream;

class CSPHBrowserRequest {
public:
    CSPHBrowserRequest(CHBInputStream &stream);

private:
    int m_0;
    CHBString m_4;
    int m_8[3];
    CHBString m_20;
    CHBString m_24;
    int m_28;
    CHBString m_32;
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPHBrowserRequest &value) __asm__("FUN_0913f5d4");

CSPHBrowserRequest::CSPHBrowserRequest(CHBInputStream &stream)
{
    stream >> *this;
}
