/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CNonHriState {
public:
    int lastIndex() const __asm__("FUN_081fd2a4");

private:
    int m_pad0;
    int m_lastIndex;
};

int CNonHriState::lastIndex() const
{
    return m_lastIndex;
}
