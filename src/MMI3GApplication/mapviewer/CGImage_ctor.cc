/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CGImageC1EiiP13CGImageSourcei=0x08d0f154 _ZTV7CGImage=0x09830070 */
#pragma interface

class CGImageSource;

class CGImage {
public:
    virtual void vf00();
    CGImage(int width, int height, CGImageSource *source, int id);

private:
    int m_width;
    int m_height;
    CGImageSource *m_source;
    int m_id;
    int m_20;
    int m_24;
    int m_28;
};

CGImage::CGImage(int width, int height, CGImageSource *source, int id)
    : m_width(width), m_height(height), m_source(source), m_id(id), m_20(0), m_24(0), m_28(0)
{
}
