/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CGNavDevAFASM {
public:
    int get24() const __asm__("FUN_08d7a2a4");

private:
    int m_pad0[6];
    int m_24;
};

int CGNavDevAFASM::get24() const
{
    return m_24;
}
