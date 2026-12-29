/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CTmcEventInfo {
public:
    void setState(int state) __asm__("FUN_080d42b6");
    void setPriority(int priority) __asm__("FUN_080d42c8");
    void setPosition(int position) __asm__("FUN_080d42da");

private:
    int m_0[33];
    int m_state;
    int m_136[6];
    int m_priority;
    int m_position;
};

void CTmcEventInfo::setState(int state)
{
    m_state = state;
}

void CTmcEventInfo::setPriority(int priority)
{
    m_priority = priority;
}

void CTmcEventInfo::setPosition(int position)
{
    m_position = position;
}
