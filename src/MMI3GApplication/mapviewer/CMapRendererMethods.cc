/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGLContext {
public:
    void setDisplay(int display) __asm__("FUN_08d0e118");

    int m_0;
};

class CMapRenderer {
public:
    void setOption8(int option) __asm__("FUN_092d46f8");

private:
    int m_0[99];
    CGLContext m_option8;
};

void CMapRenderer::setOption8(int option)
{
    m_option8.setDisplay(option);
}
