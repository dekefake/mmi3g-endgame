/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CSPHTTSRequestC1ER14CHBInputStream=0x087390d8 */
#include "CHBString.h"

class CHBInputStream;

class CSPHTTSRequest {
public:
    CSPHTTSRequest(CHBInputStream &stream);

private:
    int m_0[4];
    CHBString m_16;
    int m_20;
    CHBString m_24;
    CHBString m_28;
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPHTTSRequest &value) __asm__("FUN_0873903c");

CSPHTTSRequest::CSPHTTSRequest(CHBInputStream &stream)
{
    stream >> *this;
}
