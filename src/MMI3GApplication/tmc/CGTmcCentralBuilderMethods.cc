/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGTmcCentralBuilder {
public:
    int vf1c() const __asm__("FUN_080df476");

private:
    int m_0[20];
    int m_80;
};

int CGTmcCentralBuilder::vf1c() const
{
    return m_80;
}
