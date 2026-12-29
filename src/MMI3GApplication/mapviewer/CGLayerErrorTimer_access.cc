/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CGLayerErrorTimer {
public:
    void set20(int value) __asm__("FUN_09267768");

private:
    int m_pad0[5];
    int m_20;
};

void CGLayerErrorTimer::set20(int value)
{
    m_20 = value;
}
