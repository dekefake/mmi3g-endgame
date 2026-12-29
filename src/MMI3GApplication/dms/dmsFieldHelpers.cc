/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SDmsSlot {
    int take() __asm__("FUN_0832c3b4");
    int m_0;
};

struct SDmsSlot_2 {
    int take() __asm__("FUN_08333664");
    int m_0;
};

struct SDmsSlot_3 {
    int take() __asm__("FUN_08334124");
    int m_0;
};

int SDmsSlot::take()
{
    int prev = m_0;
    m_0 = 0;
    return prev;
}

int SDmsSlot_2::take()
{
    int prev = m_0;
    m_0 = 0;
    return prev;
}

int SDmsSlot_3::take()
{
    int prev = m_0;
    m_0 = 0;
    return prev;
}
