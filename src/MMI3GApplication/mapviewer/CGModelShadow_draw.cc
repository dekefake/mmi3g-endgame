/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CGModelShadowData {
    int m_0;
};

class CGModelShadow {
public:
    void drawShadow(int textures, CGModelShadowData *data, int isShadow) __asm__("FUN_092acaa8");
    void draw(int textures, int isShadow) __asm__("FUN_092accb0");

    char m_pad0[20];
    CGModelShadowData m_data;
    char m_pad24[44];
    int m_68;
};

void CGModelShadow::draw(int textures, int isShadow)
{
    if (!isShadow || m_68)
        drawShadow(textures, &m_data, isShadow);
}
