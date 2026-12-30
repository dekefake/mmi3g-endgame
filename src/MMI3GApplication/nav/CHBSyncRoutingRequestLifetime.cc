/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CHBMemoryStreamC1Ev=0x0807dd08 _ZN21CHBSyncRoutingRequestC1ER14CHBInputStream=0x08de8d6c */
#include "CHBString.h"
#include "CHBMemoryStream.h"

class CHBSyncRoutingRequest {
public:
    CHBSyncRoutingRequest(CHBInputStream &stream);

private:
    CHBString m_0;
    CHBMemoryStream m_4;
    CHBMemoryStream m_28;
};

CHBInputStream &operator>>(CHBInputStream &stream, CHBSyncRoutingRequest &value) __asm__("FUN_08de8d18");

CHBSyncRoutingRequest::CHBSyncRoutingRequest(CHBInputStream &stream)
{
    stream >> *this;
}
