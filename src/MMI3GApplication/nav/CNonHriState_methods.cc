/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNonHriState {
public:
    int doStart(int) __asm__("FUN_081fd208");
    void advance(int segment) __asm__("FUN_081fd258");
    int count() const __asm__("FUN_081fd274");
    int index() const __asm__("FUN_081fd284");
    int lastTarget() const __asm__("FUN_081fd294");

    int m_lastTarget;
    char m_unused0[4];
    int m_8;
    int m_count;
};

void CNonHriState::advance(int segment)
{
    m_8 += 1;
    doStart(segment);
}

int CNonHriState::count() const
{
    return m_count;
}

int CNonHriState::index() const
{
    return m_8;
}

int CNonHriState::lastTarget() const
{
    return m_lastTarget;
}
