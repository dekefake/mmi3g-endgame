/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGResourcePrioManagerLC {
public:
    void set60(int value) __asm__("FUN_083876d8");

private:
    int m_pad0[15];
    int m_60;
};

void CGResourcePrioManagerLC::set60(int value)
{
    m_60 = value;
}
