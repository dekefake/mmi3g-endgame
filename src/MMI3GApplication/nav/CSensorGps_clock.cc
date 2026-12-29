/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CSensorGps {
    int clock() const __asm__("FUN_09375e9c");
    int m_pad0[113];
    unsigned short m_452;
};

int CSensorGps::clock() const
{
    return m_452;
}
