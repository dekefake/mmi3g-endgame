/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD2Ev=0x08077774 _ZN22CSPHSwdlLoggingRequestD1Ev=0x08725068 */

#include "CHBString.h"

class CSPHSwdlLoggingRequest : public CHBString {
public:
    ~CSPHSwdlLoggingRequest();
};

CSPHSwdlLoggingRequest::~CSPHSwdlLoggingRequest()
{
}
