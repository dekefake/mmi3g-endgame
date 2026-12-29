/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

struct SProfileObject889c718 {
    void set(int first, int second, int third, int fourth, const CHBString &fifth, const CHBString &sixth) __asm__("FUN_0889c718");

    int m_0[12];
    int m_48;
    int m_52;
    int m_56;
    int m_60;
    CHBString m_64;
    CHBString m_68;
};

void SProfileObject889c718::set(int first, int second, int third, int fourth, const CHBString &fifth, const CHBString &sixth)
{
    m_52 = second;
    m_56 = third;
    m_48 = first;
    m_60 = fourth;
    m_64 = fifth;
    m_68 = sixth;
}

struct SProfileObject889f65c {
    void set(int first, const CHBString &second, int third, int fourth, int fifth, int sixth) __asm__("FUN_0889f65c");

    int m_0[4];
    int m_16;
    CHBString m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
};

void SProfileObject889f65c::set(int first, const CHBString &second, int third, int fourth, int fifth, int sixth)
{
    m_16 = first;
    m_20 = second;
    m_24 = third;
    m_28 = fourth;
    m_32 = fifth;
    m_36 = sixth;
}
