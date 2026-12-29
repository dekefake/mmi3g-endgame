/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CNavSegmentCard {
public:
    CNavSegmentCard &operator=(CNavSegmentCard &) __asm__("FUN_0815d168");

    int m_pad[10];
};

class CNavSelectionRange : public CNavSegmentCard {
public:
    CNavSelectionRange &operator=(CNavSelectionRange &navSelectionRange) __asm__("FUN_08d65f90");

    int m_value;
    int m_value2;
    int m_value3;
    int m_value4;
    int m_value5;
    int m_value6;
};

CNavSelectionRange &CNavSelectionRange::operator=(CNavSelectionRange &navSelectionRange)
{
    if (this != &navSelectionRange) {
        m_value = navSelectionRange.m_value;
        m_value2 = navSelectionRange.m_value2;
        m_value3 = navSelectionRange.m_value3;
        m_value4 = navSelectionRange.m_value4;
        m_value5 = navSelectionRange.m_value5;
        m_value6 = navSelectionRange.m_value6;
        CNavSegmentCard::operator=(navSelectionRange);
    }
    return *this;
}
