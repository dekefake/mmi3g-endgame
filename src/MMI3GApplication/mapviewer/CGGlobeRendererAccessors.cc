/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SGGlobeRendererData {
public:
    int m_0;
};

class CGGlobeRenderer {
public:
    SGGlobeRendererData *vf34() __asm__("FUN_092e2224");

private:
    int m_0[1921];
    SGGlobeRendererData m_7684;
};

SGGlobeRendererData *CGGlobeRenderer::vf34()
{
    return &m_7684;
}
