/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */

class SSegmentRecord
{
public:
    void clear() __asm__("FUN_08edb8fc");
    int m_0[61];
};

class CManeuverStreet
{
public:
    int reset(int id) __asm__("FUN_082963a8");
    SSegmentRecord m_record;
    int m_244;
    int m_248;
    int m_252;
};

int CManeuverStreet::reset(int id)
{
    m_record.clear();
    m_244 = 0;
    m_248 = -1;
    m_252 = id;
    return 252;
}
