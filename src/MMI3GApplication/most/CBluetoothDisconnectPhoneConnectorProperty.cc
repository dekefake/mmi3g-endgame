/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */

class CHBParaTag {
public:
    unsigned short value() const __asm__("FUN_0809d2a8");

    char m_0;
};

class CBluetoothDisconnectPhoneConnectorProperty {
public:
    unsigned short newInstance() __asm__("FUN_08fefac0");

private:
    int m_pad[89];
    CHBParaTag m_member;
};

unsigned short CBluetoothDisconnectPhoneConnectorProperty::newInstance()
{
    return m_member.value();
}
