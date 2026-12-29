/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */

class CMapviewerMember {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08d2c884");
    char m_0;
};

class CMapviewerMemberDelegate {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08d2c8c4");

private:
    int m_pad[61];
    CMapviewerMember m_member;
};
int CMapviewerMemberDelegate::invoke(int b, int c, int d)
{
    return m_member.invoke(b, c, d);
}
