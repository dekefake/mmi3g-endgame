/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
struct CGMmeStatePublisher {
    void setState(const int &state) __asm__("FUN_083e4284");

    int m_0[334];
};

class CGMmeDevCtrl {
public:
    void enterDatabaseError() __asm__("FUN_083d32dc");

private:
    int m_0[39];
    CGMmeStatePublisher m_publisher;
    int m_state;
};

void CGMmeDevCtrl::enterDatabaseError()
{
    m_state = 6;
    m_publisher.setState(m_state);
}
