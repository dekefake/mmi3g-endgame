/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CCrossingEntry;

class CCrossingEntry {
public:
    int roadClass() const __asm__("FUN_08289a96");
    int twid() const __asm__("FUN_0828af6c");
    int isWrongWay() const __asm__("FUN_0828af88");
    bool handleRoadClass() __asm__("FUN_0828b01c");
    int roadForm() const __asm__("FUN_082a17d0");
    int roadType() const __asm__("FUN_082a17e2");

    int m_0;
    int m_4[3];
    unsigned m_16;
    int m_20[8];
    char m_52[2];
    signed char m_54;
};

int CCrossingEntry::roadClass() const
{
    return ((unsigned)(m_16 >> 8) >> 2) & 7;
}

int CCrossingEntry::twid() const
{
    return m_0 | (m_54 == 1);
}

int CCrossingEntry::isWrongWay() const
{
    return ((((unsigned)(m_16 >> 2) >> 1) & 3) - m_54) == 1;
}

bool CCrossingEntry::handleRoadClass()
{
    return roadClass() == 5;
}

int CCrossingEntry::roadForm() const
{
    return m_16 & 7;
}

int CCrossingEntry::roadType() const
{
    return (m_16 >> 5) & 7;
}
