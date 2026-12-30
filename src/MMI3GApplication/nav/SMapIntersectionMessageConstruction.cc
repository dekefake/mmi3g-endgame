/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CHBMemoryStreamD1Ev=0x0807d524 _ZN23SMapIntersectionMessageD1Ev=0x081e5c4c */

#include "CHBMemoryStream.h"

class SMapIntersectionMessage {
public:
    ~SMapIntersectionMessage();

private:
    int m_0;
    int m_4[3];
    CHBMemoryStream m_16;
};

SMapIntersectionMessage::~SMapIntersectionMessage()
{
    m_0 = 0;
}
