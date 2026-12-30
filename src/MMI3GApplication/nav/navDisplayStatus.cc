/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SDisplay {
    int m_distance;
    int m_fraction;
    int m_total;
    short m_kind;
    short m_index;
    int m_remaining;
    int m_bars;
    short m_percent;
    int m_symbol;
    int m_units;
    char m_text[1472];
    int m_state;
};

void hideDisplay(SDisplay *display) __asm__("FUN_082c03e4");
void waitDisplay(SDisplay *display) __asm__("FUN_082c03fc");

void hideDisplay(SDisplay *display)
{
    display->m_kind = -1;
    display->m_percent = -1;
}

void waitDisplay(SDisplay *display)
{
    display->m_kind = -1;
    display->m_percent = -2;
}
