/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */

class CHBParaTag {
public:
    unsigned short value() const __asm__("FUN_0809d2a8");

    char m_0;
};

class CNavDeviceMember28032 {
public:
    unsigned short value() __asm__("FUN_08e0251c");

private:
    int m_pad[83];
    CHBParaTag m_member;
};

unsigned short CNavDeviceMember28032::value()
{
    return m_member.value();
}
