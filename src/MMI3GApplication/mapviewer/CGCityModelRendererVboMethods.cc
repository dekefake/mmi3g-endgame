/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CCityModelRendererVboData {
public:
    unsigned char vf5c() __asm__("FUN_09361778");

    int m_0;
};

class CGCityVertexBuffers {
public:
    void unbind() __asm__("FUN_093c3458");

    int m_0;
};

class CGCityModelRendererVbo {
public:
    void unbind() __asm__("FUN_093616b8");
    unsigned char vf5c() __asm__("FUN_09361ac0");

private:
    int m_0[152];
    CCityModelRendererVboData m_608;
    int m_612[8];
    CGCityVertexBuffers m_644;
};

void CGCityModelRendererVbo::unbind()
{
    m_644.unbind();
}

unsigned char CGCityModelRendererVbo::vf5c()
{
    return m_608.vf5c();
}
