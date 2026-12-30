/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CGNavDevMachine {
public:
    short get16() const __asm__("FUN_08d6882c");

private:
    int m_pad0[4];
    short m_16;
};

short CGNavDevMachine::get16() const
{
    return m_16;
}
