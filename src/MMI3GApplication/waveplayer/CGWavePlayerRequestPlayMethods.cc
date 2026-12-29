/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGWavePlayerRequestPlay {
public:
    void vf08() __asm__("FUN_08550988");

private:
    int m_0[3];
    int m_12;
};

void CGWavePlayerRequestPlay::vf08()
{
    m_12 = 0;
}
