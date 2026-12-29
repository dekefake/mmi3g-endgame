/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CManeuverItems {
private:
    int m_0;
};

class CManeuverWidget {
public:
    unsigned int count() const __asm__("FUN_082a4470");
    const CManeuverItems *items() const __asm__("FUN_082a4480");

private:
    int m_pad0;
    unsigned int m_count;
    CManeuverItems m_items;
};

unsigned int CManeuverWidget::count() const
{
    return m_count;
}

const CManeuverItems *CManeuverWidget::items() const
{
    return &m_items;
}
