/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms:  */
extern char emptyBitmap[] __asm__("d_09d0ad18");

class CIconBitmap {
public:
    CIconBitmap() : m_data(emptyBitmap) {}
    ~CIconBitmap() { destroy(); }
    void upload(int variant) __asm__("FUN_08d201e4");
    void destroy() __asm__("FUN_08c74f10");

private:
    char *m_data;
};

class CGMapImageStore {
public:
    int load(int id, CIconBitmap &bitmap, int &variant) __asm__("FUN_08d1e180");
};

struct SGMapBackground {
    int m_0[11];
    int m_image;
    int m_48[4];
};

struct SGMapTunnel {
    int m_0[3];
    int m_image;
};

class CGMapJVRenderer {
public:
    void loadBackground() const __asm__("FUN_080bf614");
    void loadTunnelTexture(unsigned texture) __asm__("FUN_080bf678");

private:
    int m_0;
    CGMapImageStore *m_images;
    int m_8[59];
    const SGMapBackground *m_backgrounds;
    int m_248;
    int m_style;
    int m_256[59];
    const SGMapTunnel *m_tunnels;
    int m_496;
    unsigned m_tunnelTexture;
};

void CGMapJVRenderer::loadBackground() const
{
    if (m_backgrounds) {
        const SGMapBackground *background = &m_backgrounds[m_style];
        if (background->m_image) {
            CIconBitmap bitmap;
            int variant = 0;
            if (m_images->load(background->m_image, bitmap, variant) == 1)
                bitmap.upload(variant);
        }
    }
}

void CGMapJVRenderer::loadTunnelTexture(unsigned texture)
{
    if (m_tunnels) {
        const SGMapTunnel *tunnel = &m_tunnels[m_style];
        if (tunnel->m_image) {
            CIconBitmap bitmap;
            int variant = 0;
            if (m_images->load(tunnel->m_image, bitmap, variant) == 1)
                bitmap.upload(variant);
            m_tunnelTexture = texture;
        }
    }
}
