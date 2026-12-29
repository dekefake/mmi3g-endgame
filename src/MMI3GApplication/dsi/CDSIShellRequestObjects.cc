/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CDSIShellRequestC1ER14CHBInputStream=0x087065f0 */
#include "CHBString.h"

class CHBInputStream;

class CDSIShellRequest {
public:
    CDSIShellRequest(CHBInputStream &stream);

private:
    int m_0[2];
    CHBString m_8;
};

CHBInputStream &operator>>(CHBInputStream &stream, CDSIShellRequest &value) __asm__("FUN_087065b0");

CDSIShellRequest::CDSIShellRequest(CHBInputStream &stream)
{
    stream >> *this;
}
