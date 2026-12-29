/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */

class CNavMember {
public:
    int invoke(int b, int c, int d) __asm__("FUN_081151f0");
    char m_0;
};

class CNavMemberDelegate {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08166c38");

private:
    int m_pad[44];
    CNavMember m_member;
};
int CNavMemberDelegate::invoke(int b, int c, int d)
{
    return m_member.invoke(b, c, d);
}
