/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CHBMemoryStreamD1Ev=0x0807d524 _ZN16CSGTVHI01RequestD1Ev=0x0847a28c */

#include "CHBMemoryStream.h"

class CSGTVHI01Request {
public:
    ~CSGTVHI01Request();

private:
    int m_0[6];
    CHBMemoryStream m_24;
};

CSGTVHI01Request::~CSGTVHI01Request()
{
}
