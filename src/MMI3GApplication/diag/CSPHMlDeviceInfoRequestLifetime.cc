/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN23CSPHMlDeviceInfoRequestC1ER14CHBInputStream=0x085f94f4 */
#include "CHBString.h"

class CHBInputStream;

class CSPHMlDeviceInfoRequest {
public:
    CSPHMlDeviceInfoRequest(CHBInputStream &stream);

private:
    CHBString m_0;
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPHMlDeviceInfoRequest &value) __asm__("FUN_085f94d4");

CSPHMlDeviceInfoRequest::CSPHMlDeviceInfoRequest(CHBInputStream &stream)
{
    stream >> *this;
}
