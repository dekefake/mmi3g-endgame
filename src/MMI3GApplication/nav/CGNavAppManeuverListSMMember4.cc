/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CGNavAppManeuverListSMMember4 {
public:
    void *addr4800() __asm__("FUN_08dabe5c");

private:
    int m_pad0[1200];
    int m_4800;
};

void *CGNavAppManeuverListSMMember4::addr4800()
{
    return &m_4800;
}
