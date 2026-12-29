/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CTunerSinkMapMember12Member4 {
public:
    void destroy(int b, int c, int d) __asm__("FUN_08348198");
};

class CTunerSinkMapMember12 {
public:
    void destroy(int b, int c, int d) __asm__("FUN_0834854c");

private:
    int m_pad0;
    CTunerSinkMapMember12Member4 m_4;
};

void CTunerSinkMapMember12::destroy(int b, int c, int d)
{
    m_4.destroy(b, c, d);
}
