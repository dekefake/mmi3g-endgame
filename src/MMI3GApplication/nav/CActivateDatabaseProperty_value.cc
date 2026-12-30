/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */

class CHBParaTag {
public:
    unsigned short value() const __asm__("FUN_0809d2a8");

    char m_0;
};

class CActivateDatabaseProperty {
public:
    unsigned short value() __asm__("FUN_08e18e28");

private:
    int m_pad[89];
    CHBParaTag m_member;
};

unsigned short CActivateDatabaseProperty::value()
{
    return m_member.value();
}
