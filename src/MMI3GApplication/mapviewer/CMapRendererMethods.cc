/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGLContext {
public:
    void setDisplay(int display) __asm__("FUN_08d0e118");

    int m_0;
};

class CMapRenderer {
public:
    void setOption8(int option) __asm__("FUN_092d46f8");
    void setDetail(int detail) __asm__("FUN_092d4692");
    void setDefaultLayer(int layer) __asm__("FUN_092d4784");

private:
    int m_0[99];
    CGLContext m_option8;
    int m_pad400[190];
    int m_detail;
    int m_pad1164[47];
    int m_defaultLayer;
};

void CMapRenderer::setOption8(int option)
{
    m_option8.setDisplay(option);
}

void CMapRenderer::setDetail(int detail)
{
    m_detail = detail;
}

void CMapRenderer::setDefaultLayer(int layer)
{
    m_defaultLayer = layer;
}
