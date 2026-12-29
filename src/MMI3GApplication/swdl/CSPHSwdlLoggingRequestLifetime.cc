/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN22CSPHSwdlLoggingRequestC1ER14CHBInputStream=0x087250c0 */
#include "CHBString.h"

class CHBInputStream;

class CSPHSwdlLoggingRequest {
public:
    CSPHSwdlLoggingRequest(CHBInputStream &stream);

private:
    CHBString m_0;
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPHSwdlLoggingRequest &value) __asm__("FUN_08725080");

CSPHSwdlLoggingRequest::CSPHSwdlLoggingRequest(CHBInputStream &stream)
{
    stream >> *this;
}
