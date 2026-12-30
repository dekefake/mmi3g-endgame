/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */

#include "CHBParaTag.h"

class CNavDeviceMember25352 {
public:
    unsigned short value380() __asm__("FUN_08e01090");

private:
    int m_pad[95];
    CHBParaTag m_member;
};

unsigned short CNavDeviceMember25352::value380()
{
    return m_member.currentValue();
}
