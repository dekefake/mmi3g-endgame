/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN25CSGVideoManagementRequestC1ER14CHBInputStream=0x0847f4e4 */
#include "CHBString.h"

class CHBInputStream;

class CSGVideoManagementRequest {
public:
    CSGVideoManagementRequest(CHBInputStream &stream);

private:
    CHBString m_0;
};

CHBInputStream &operator>>(CHBInputStream &stream, CSGVideoManagementRequest &value) __asm__("FUN_0847f400");

CSGVideoManagementRequest::CSGVideoManagementRequest(CHBInputStream &stream)
{
    stream >> *this;
}
