/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN31CSPHInfotainmentRecorderRequestC1ER14CHBInputStream=0x0917f5ac */
#include "CHBString.h"

class CHBInputStream;

class CSPHInfotainmentRecorderRequest {
public:
    CSPHInfotainmentRecorderRequest(CHBInputStream &stream);

private:
    CHBString m_0;
    int m_4[11];
    CHBString m_48;
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPHInfotainmentRecorderRequest &value) __asm__("FUN_0917f4ac");

CSPHInfotainmentRecorderRequest::CSPHInfotainmentRecorderRequest(CHBInputStream &stream)
{
    stream >> *this;
}
