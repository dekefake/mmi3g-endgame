/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CTmcOpenRoad {
public:
    void reset() __asm__("FUN_08266ca2");

private:
    int m_0;
};

void CTmcOpenRoad::reset()
{
    m_0 = -1;
}
