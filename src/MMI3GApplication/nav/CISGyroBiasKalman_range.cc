/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CISGyroBiasKalman {
public:
    void range(int &from, int &current, int &to) const __asm__("FUN_0937aff8");

private:
    int m_0[119];
    short m_current;
    short m_from;
    short m_to;
};

void CISGyroBiasKalman::range(int &from, int &current, int &to) const
{
    from = m_from;
    current = m_current;
    to = m_to;
}
