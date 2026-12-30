/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CHBMemoryStreamD1Ev=0x0807d524 _ZN9CHBStringD2Ev=0x08077774 _ZN21CHBSyncRoutingRequestD1Ev=0x08de8ce4 */

#include "CHBMemoryStream.h"

class CHBString {
public:
    ~CHBString();

    int m_0;
};

class CHBSyncRoutingRequest : public CHBString {
public:
    ~CHBSyncRoutingRequest();

private:
    CHBMemoryStream m_4;
    CHBMemoryStream m_28;
};

CHBSyncRoutingRequest::~CHBSyncRoutingRequest()
{
}
