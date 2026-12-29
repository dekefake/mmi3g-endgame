/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavAppRISMData {
public:
    void vf2c() __asm__("FUN_081370ae");

    int m_0;
};

class CGNavAppRISM {
public:
    void vf2c() __asm__("FUN_0813acd0");

private:
    int m_0[48];
    CNavAppRISMData m_192;
};

void CGNavAppRISM::vf2c()
{
    m_192.vf2c();
}
