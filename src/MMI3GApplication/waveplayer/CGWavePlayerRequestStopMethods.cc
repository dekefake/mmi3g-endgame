/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGWavePlayerRequestStop {
public:
    void vf08() __asm__("FUN_0854fed8");

private:
    int m_0[3];
    int m_12;
};

void CGWavePlayerRequestStop::vf08()
{
    m_12 = 0;
}
