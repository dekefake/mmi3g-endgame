/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SWayWords {
    int m_0[4];
    unsigned m_flags;
    unsigned m_properties;
};


class CManeuverWay {
public:
    int isTypeUnknown() const __asm__("FUN_08229762");
    int isRestricted() const __asm__("FUN_08229794");
    int isCrossing() const __asm__("FUN_08229948");

private:
    const SWayWords *m_way;
};

int CManeuverWay::isTypeUnknown() const
{
    return (m_way->m_flags & 0x1c00) == 0;
}

int CManeuverWay::isRestricted() const
{
    return (m_way->m_flags & 0x300) != 0;
}

int CManeuverWay::isCrossing() const
{
    return (m_way->m_properties & 0x1600000) != 0;
}
