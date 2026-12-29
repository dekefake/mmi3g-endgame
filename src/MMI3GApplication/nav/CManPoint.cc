/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CManPoint {
public:
    CManPoint *point() __asm__("FUN_082a41a0");

private:
    int m_pad0[3];
    int m_12;
    int m_pad1[8];
    int m_48;
    int m_pad2[145];
    int m_632;
    int m_pad3[1368];
    int m_6108;
};

CManPoint *CManPoint::point()
{
    return this;
}
