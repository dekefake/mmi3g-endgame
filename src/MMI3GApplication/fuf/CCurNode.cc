/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
extern short g_value __asm__("d_0986e7e2");

class CMark {
public:
    CMark &operator=(const CMark &other)
    {
        m_value = other.m_value;
        m_value2 = g_value;
        return *this;
    }

    short m_value;
    short m_value2;
};

class CCurNode {
public:
    void clearMark() __asm__("FUN_08e71190");

    int m_pad[4];
    CMark m_mark;
};

class SFufState {
public:
    static SFufState *instance() __asm__("FUN_08e72610");

    int m_pad[6];
    CMark m_mark;
};

void CCurNode::clearMark()
{
    m_mark = SFufState::instance()->m_mark;
}
