/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */

class CHBParaTag {
public:
    unsigned short value() const __asm__("FUN_0809d2a8");

    char m_0;
};

class CUserInterfaceLanguageProperty {
public:
    unsigned short value() __asm__("FUN_08df7014");

private:
    int m_pad[95];
    CHBParaTag m_member;
};

unsigned short CUserInterfaceLanguageProperty::value()
{
    return m_member.value();
}
