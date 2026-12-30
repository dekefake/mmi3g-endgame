/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */

#include "CHBParaTag.h"

class CMostMember {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0809d03c");
    char m_0;
};

class CMostMemberDelegate {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0875e6f4");

private:
    int m_pad[89];
    CMostMember m_member;
};

class CMostMemberDelegate_45 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08e0c67c");

private:
    int m_pad[89];
    CMostMember m_member;
};

class CMostMemberDelegate_46 {
public:
    unsigned short invoke() __asm__("FUN_08e0cfb4");

private:
    int m_pad[101];
    CHBParaTag m_member;
};

class CMostMemberDelegate_47 {
public:
    unsigned short invoke() __asm__("FUN_08e0f6f4");

private:
    int m_pad[83];
    CHBParaTag m_member;
};

class CMostMemberDelegate_48 {
public:
    unsigned short invoke() __asm__("FUN_08e0fb3c");

private:
    int m_pad[83];
    CHBParaTag m_member;
};

class CMostMemberDelegate_49 {
public:
    unsigned short invoke() __asm__("FUN_08e100b8");

private:
    int m_pad[89];
    CHBParaTag m_member;
};

class CMostMemberDelegate_50 {
public:
    unsigned short invoke() __asm__("FUN_08e10610");

private:
    int m_pad[89];
    CHBParaTag m_member;
};

class CMostMemberDelegate_51 {
public:
    unsigned short invoke() __asm__("FUN_08e1106c");

private:
    int m_pad[89];
    CHBParaTag m_member;
};

class CMostMemberDelegate_52 {
public:
    unsigned short invoke() __asm__("FUN_08e11088");

private:
    int m_pad[95];
    CHBParaTag m_member;
};

int CMostMemberDelegate::invoke(int b, int c, int d)
{
    return m_member.invoke(b, c, d);
}

int CMostMemberDelegate_45::invoke(int b, int c, int d)
{
    return m_member.invoke(b, c, d);
}

unsigned short CMostMemberDelegate_46::invoke()
{
    return m_member.currentValue();
}

unsigned short CMostMemberDelegate_47::invoke()
{
    return m_member.currentValue();
}

unsigned short CMostMemberDelegate_48::invoke()
{
    return m_member.currentValue();
}

unsigned short CMostMemberDelegate_49::invoke()
{
    return m_member.currentValue();
}

unsigned short CMostMemberDelegate_50::invoke()
{
    return m_member.currentValue();
}

unsigned short CMostMemberDelegate_51::invoke()
{
    return m_member.currentValue();
}

unsigned short CMostMemberDelegate_52::invoke()
{
    return m_member.currentValue();
}
