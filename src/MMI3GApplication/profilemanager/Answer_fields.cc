/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
struct Answer {
    void setNames(int first, int second, int third, int fourth) __asm__("FUN_0889bd78");
    void setList(int first, int second, int third, int fourth) __asm__("FUN_0889f12c");

    int m_0[4];
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
};

void Answer::setNames(int first, int second, int third, int fourth)
{
    m_20 = first;
    m_24 = second;
    m_28 = third;
    m_32 = fourth;
}

void Answer::setList(int first, int second, int third, int fourth)
{
    m_16 = first;
    m_20 = second;
    m_24 = third;
    m_28 = fourth;
}
