/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CSensorGps {
public:
    int residual() const __asm__("FUN_0937b610");

private:
    int m_pad0[99];
    int m_residual;
};

int CSensorGps::residual() const
{
    return m_residual;
}
