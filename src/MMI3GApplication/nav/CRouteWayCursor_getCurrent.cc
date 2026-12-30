/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SCountryPosition {
    int m_0[8];
};

extern const SCountryPosition noCountryPosition __asm__("d_09a32a50");

int getCountryPosition(int country, int level, SCountryPosition *position) __asm__("FUN_08ed0208");

class CRouteWayCursor {
public:
    int nextLevel(int level) const __asm__("FUN_0822f950");
    const SCountryPosition &getCurrent() __asm__("FUN_0822f96c");

private:
    int m_level;
    int m_country;
    int m_isInvalid;
    int m_count;
    SCountryPosition m_position;
};

int CRouteWayCursor::nextLevel(int level) const
{
    if (level < m_count - 1)
        return level + 2;
    return 1;
}

const SCountryPosition &CRouteWayCursor::getCurrent()
{
    if (m_count > 0 && m_country != -1 && !m_isInvalid && getCountryPosition(m_country, nextLevel(m_level), &m_position) == 0)
        return m_position;
    return noCountryPosition;
}
