/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CRouteStartMember40 {
public:
    void reset() __asm__("FUN_082282ac");
};

class CHRIWayMember128 {
public:
    void reset() __asm__("FUN_082283cc");

private:
    int m_pad0[10];
    CRouteStartMember40 m_40;
};

void CHRIWayMember128::reset()
{
    m_40.reset();
}
