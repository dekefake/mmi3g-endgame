/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CGMapStyleC2EP17CGMapPointContext=0x0926b9c8 _ZN17CGMapStyleOverlayC1EP17CGMapPointContext=0x09273714 _ZN17CGMapStyleTextureC1Ei=0x092afae4 _ZTV17CGMapStyleOverlay=0x099fc7e0 */
#pragma interface

class CGMapStyleSource {
public:
    virtual void vf00();
    virtual void vf01();
    virtual int find(const char *name);
};

struct CGMapPointContext {
    int m_0[6];
    CGMapStyleSource *m_source;
};

class CGMapStyle {
public:
    CGMapStyle(CGMapPointContext *context);
    virtual void vf00();

private:
    int m_4[2];
};

class CGMapStyleTexture {
public:
    CGMapStyleTexture(int texture);

private:
    int m_0[3];
};

extern const char overlayStyleName[] __asm__("d_09d856dc");

class CGMapStyleOverlay : public CGMapStyle {
public:
    CGMapStyleOverlay(CGMapPointContext *context);

private:
    int m_style;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    CGMapStyleTexture m_texture;
    short m_44;
    int m_48;
};

CGMapStyleOverlay::CGMapStyleOverlay(CGMapPointContext *context)
    : CGMapStyle(context), m_style(context->m_source->find(overlayStyleName)), m_16(0), m_20(0), m_24(0), m_28(0),
      m_texture(0), m_44(0), m_48(1)
{
}
