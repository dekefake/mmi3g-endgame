/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGNamingFlatCamera {
public:
    void vf10() __asm__("FUN_09326bc0");
};

class CGNamingPerspectiveCamera {
public:
    void vf10() __asm__("FUN_09326ce4");

    int m_0[13];
    float m_52;
};

void glMatrixMode(int mode) __asm__("FUN_0804a0d4");
void glLoadMatrixf(const float *matrix) __asm__("FUN_0804ada0");

void CGNamingFlatCamera::vf10()
{
    glMatrixMode(5889);
    glMatrixMode(5888);
}

void CGNamingPerspectiveCamera::vf10()
{
    glMatrixMode(5889);
    glLoadMatrixf(&m_52);
    glMatrixMode(5888);
}
