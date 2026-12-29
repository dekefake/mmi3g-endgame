/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CSPHSMSRequestC1ER14CHBInputStream=0x091a9b28 */
#include "CHBString.h"

class CHBInputStream;

class CSPHSMSRequest {
public:
    CSPHSMSRequest(CHBInputStream &stream);

private:
    int m_0;
    CHBString m_4;
    CHBString m_8;
    int m_12[3];
    CHBString m_24;
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPHSMSRequest &value) __asm__("FUN_091a9a80");

CSPHSMSRequest::CSPHSMSRequest(CHBInputStream &stream)
{
    stream >> *this;
}
