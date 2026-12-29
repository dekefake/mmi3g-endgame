/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGNavDevConnection {
public:
    void setKind(int kind) __asm__("FUN_08d7b97c");

    int m_0;
    int m_4;
    int m_8;
};

class CGNavDevEvent {
public:
    int state() const __asm__("FUN_08d7b9d2");

    int m_0[2];
    int m_state;
};

void CGNavDevConnection::setKind(int kind)
{
    m_0 = kind;
    m_4 = 0;
    m_8 = 0;
}

int CGNavDevEvent::state() const
{
    return m_state;
}
