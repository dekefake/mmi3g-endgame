/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */

#include "CHBParaTag.h"

class CNavDeviceMember78804 {
public:
    unsigned short value356() __asm__("FUN_08e191dc");

private:
    int m_pad[89];
    CHBParaTag m_member;
};

unsigned short CNavDeviceMember78804::value356()
{
    return m_member.currentValue();
}
