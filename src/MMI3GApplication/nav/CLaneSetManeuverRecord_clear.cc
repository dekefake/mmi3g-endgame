/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
struct SManeuverData {
    int m_0[444];
};

void clearManeuverData(SManeuverData *data) __asm__("FUN_082e9b30");

struct SHeadingPair {
    void reset() __asm__("FUN_082083d4");

    int m_0[4];
};

class CLaneSetManeuverRecord {
public:
    void vf0c() __asm__("FUN_082e9d00");

private:
    int m_0;
    SManeuverData m_data;
    int m_1780;
    short m_1784;
    SHeadingPair m_headings;
    int m_1804;
    int m_1808;
    int m_1812;
};

void CLaneSetManeuverRecord::vf0c()
{
    clearManeuverData(&m_data);
    m_1780 = 0;
    m_1784 = 0;
    m_headings.reset();
    m_1804 = 0;
    m_1808 = 0;
    m_1812 = 0;
}
