/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */

class CViewMember {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0809d03c");
    char m_0;
};

class CViewMemberDelegate {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0875da00");

private:
    int m_pad[89];
    CViewMember m_member;
};

class CViewMember_2 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0809d2a8");
    char m_0;
};

class CViewMemberDelegate_2 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0875ee48");

private:
    int m_pad[101];
    CViewMember_2 m_member;
};

class CViewMemberDelegate_3 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0875f214");

private:
    int m_pad[89];
    CViewMember m_member;
};

class CViewMemberDelegate_4 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0875f620");

private:
    int m_pad[89];
    CViewMember m_member;
};
int CViewMemberDelegate::invoke(int b, int c, int d)
{
    return m_member.invoke(b, c, d);
}

int CViewMemberDelegate_2::invoke(int b, int c, int d)
{
    return m_member.invoke(b, c, d);
}

int CViewMemberDelegate_3::invoke(int b, int c, int d)
{
    return m_member.invoke(b, c, d);
}

int CViewMemberDelegate_4::invoke(int b, int c, int d)
{
    return m_member.invoke(b, c, d);
}
