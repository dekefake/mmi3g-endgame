/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CHBString;

class CDABComponent {
public:
    void init(int id, int state, int c, const CHBString &label) __asm__("FUN_0907603c");
    void setLabel(const CHBString &label, int mask) __asm__("FUN_09075ffc");

private:
    short m_id;
    char m_state;
};

void CDABComponent::init(int id, int state, int c, const CHBString &label)
{
    m_id = id;
    m_state = state;
    setLabel(label, c);
}
