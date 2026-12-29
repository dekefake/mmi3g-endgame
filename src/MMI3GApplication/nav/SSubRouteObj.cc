/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CScoutParameter {
public:
    int segment() const __asm__("FUN_0821d6e8");
};

class SSubRouteObj {
public:
    int segment() __asm__("FUN_0820aadc");
    void *addr272() __asm__("FUN_0820ab0a");

private:
    int m_pad0[2];
    CScoutParameter m_scoutParameter;
    char m_pad9[263];
    int m_addr272;
};

int SSubRouteObj::segment()
{
    return m_scoutParameter.segment();
}

void *SSubRouteObj::addr272()
{
    return &m_addr272;
}
