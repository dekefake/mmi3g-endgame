/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CDSIAccessRequestC1ER14CHBInputStream=0x09089808 */
#include "CHBString.h"

class CHBInputStream;

class CDSIAccessRequest {
public:
    CDSIAccessRequest(CHBInputStream &stream);

private:
    CHBString m_0;
};

CHBInputStream &operator>>(CHBInputStream &stream, CDSIAccessRequest &value) __asm__("FUN_090897e8");

CDSIAccessRequest::CDSIAccessRequest(CHBInputStream &stream)
{
    stream >> *this;
}
