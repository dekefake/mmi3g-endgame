/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */

#include "CHBParaTag.h"

class CBluetoothDisconnectPhoneConnectorProperty {
public:
    unsigned short newInstance() __asm__("FUN_08fefac0");

private:
    int m_pad[89];
    CHBParaTag m_member;
};

unsigned short CBluetoothDisconnectPhoneConnectorProperty::newInstance()
{
    return m_member.currentValue();
}
