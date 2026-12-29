/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBEZPlusWave {
public:
    int vf1c(int value1, int value2) const __asm__("FUN_083c18a4");
    void vf90(int value) __asm__("FUN_083c1f38");

private:
    int m_0[22];
    int m_88;
};

int CHBEZPlusWave::vf1c(int value1, int value2) const
{
    return value2;
}

void CHBEZPlusWave::vf90(int value)
{
    m_88 = value;
}
