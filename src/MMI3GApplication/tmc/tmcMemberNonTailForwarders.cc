/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */

class CTmcMember {
public:
    int invoke(int b, int c, int d) __asm__("FUN_080f0618");
    char m_0;
};

class CTmcMemberDelegate {
public:
    int invoke(int b, int c, int d) __asm__("FUN_080f0658");

private:
    int m_pad[45];
    CTmcMember m_member;
};
int CTmcMemberDelegate::invoke(int b, int c, int d)
{
    return m_member.invoke(b, c, d);
}
