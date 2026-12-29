/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer -Isrc/MMI3GApplication/profilemanager -Isrc/MMI3GApplication/hydra */
/* asmtree-syms: _ZN20CGTextureInitializerC2Ev=0x092a60fc _ZN20CGTextureInitializerD2Ev=0x092a6114 _ZN27CGNamingTexturedInitializerC1EP19CGNamingImageLoaderRK15SGNamingTextureRK11CScreenSize=0x09270a44 _ZN27CGNamingTexturedInitializerD1Ev=0x09270a98 _ZN27CGNamingTexturedInitializerD0Ev=0x09270af4 _ZTV27CGNamingTexturedInitializer=0x099fc164 _ZdlPv=0x0807e414 _ZN12CGNamingTextC2Ev=0x0927def0 _ZTV18CGNamingTextBufferILj10EE=0x099fd784 _ZTV18CGNamingTextBufferILj50EE=0x099fd79c _ZTV18CGNamingTextBufferILj80EE=0x099fd76c _ZN11CScreenRectC1Ev=0x080bbd60 _ZN15CGMapStyleImageD1Ev=0x08c74f10 _ZN11CGPRFEngineC1Ev=0x08cfc1a0 _ZN11CGNameColorC1Ej=0x08cf939e _Z18insertImageTextureRK15CGMapStyleImageiPhiijji=0x08d1e9c0 memset=0x0804b7cc __movstrSI12_i4=0x0804d180 */
#include "CGNamingTexturedInitializer.h"

extern const char initializerFile[] __asm__("s_099fc178");
extern "C" void *memset(void *target, int value, unsigned size);

void drawGlyph(unsigned *pixels, int target, const CScreenSize &size, const CGPRFGlyph &glyph, const CGPRFGlyph &position,
               const CGNameColor &color, unsigned byteCount, int isOpaque) __asm__("FUN_08cfa844");

CGNamingTexturedInitializer::CGNamingTexturedInitializer(CGNamingImageLoader *loader, const SGNamingTexture &texture,
                                                         const CScreenSize &size)
    : m_loader(loader), m_texture(texture), m_size(size), m_images(0), m_text(0)
{
}

CGNamingTexturedInitializer::~CGNamingTexturedInitializer()
{
    if (m_text) {
        m_text->destroy();
        m_text = 0;
    }
    while (m_images) {
        SGNamingImage *next = m_images->m_next;
        delete m_images;
        m_images = next;
    }
}

void CGNamingTexturedInitializer::setText(const CGNamingText &text)
{
    if (m_text)
        hbAssertFailed(50, initializerFile);
    if (!m_text) {
        CGNamingText *copy;
        if (text.length() > 48)
            copy = new CGNamingTextBuffer<LongTextCapacity>;
        else if (text.length() > 8)
            copy = new CGNamingTextBuffer<MediumTextCapacity>;
        else
            copy = new CGNamingTextBuffer<ShortTextCapacity>;
        if (copy) {
            copy->copy(text);
            m_text = copy;
        }
    }
}

void CGNamingTexturedInitializer::initialize(CGNamingTextureManager *const textures)
{
    CGMapStyleImage image;
    int format = 0;
    int count = ((m_texture.m_width - 1) / 2 + 1) * m_texture.m_height;
    unsigned *pixels = m_loader->lockBuffer(count);
    int isCleared = 0;
    if (pixels) {
        CScreenSize size(m_texture.m_width - 2, m_texture.m_height - 2);
        SGNamingImage *item = m_images;
        CGPRFGlyph glyphs[GlyphCount];
        while (item) {
            int i;
            switch (item->m_type) {
            case SGNamingImage::TypeFill: {
                isCleared = 1;
                for (int i = m_texture.m_width * m_texture.m_height - 1; i >= 0; i--)
                    ((unsigned short *)pixels)[i] = item->m_color;
                break;
            }
            case SGNamingImage::TypeImage:
                if (m_loader->load(item->m_id, image, format) == 1 && image.size().m_width && image.size().m_height) {
                    if (!isCleared) {
                        memset(pixels, 0, count * 4);
                        isCleared = 1;
                    }
                    insertImageTexture(image, TargetArgb4444, (unsigned char *)pixels, item->x(), item->y(),
                                       size.m_width, size.m_height, format);
                } else {
                    if (!isCleared) {
                        memset(pixels, 0, count * 4);
                        isCleared = 1;
                    }
                    m_loader->draw(item->m_id, TargetArgb4444, pixels, item->x(), item->y(), size.m_width,
                                   size.m_height, format);
                }
                break;
            case SGNamingImage::TypeText:
                if (item->m_font && m_text) {
                    if (!isCleared) {
                        memset(pixels, 0, count * 4);
                        isCleared = 1;
                    }
                    unsigned first = item->m_first;
                    if (first >= m_text->length())
                        first = 0;
                    unsigned last = item->m_last;
                    CGPRFEngine engine;
                    if (m_text->length() >= GlyphCount)
                        hbAssertFailed(288, initializerFile);
                    engine.setFont(item->m_font);
                    engine.setAlignment(item->m_horizontal, item->m_vertical);
                    CGNameColor color(item->m_color);
                    int glyphCount = engine.arrange((const int *)m_text->text() + first, &glyphs[first], item->m_area, 0, last - first + 1);
                    for (i = glyphCount - 1; i >= 0; i--)
                        drawGlyph(pixels, TargetArgb4444, size, glyphs[first + i], glyphs[first + i], color, count * 4, item->m_isOpaque);
                }
                break;
            case SGNamingImage::TypeOutline:
                if (item->m_font && m_text) {
                    if (!isCleared) {
                        memset(pixels, 0, count * 4);
                        isCleared = 1;
                    }
                    unsigned first = item->m_first;
                    if (first >= m_text->length())
                        first = 0;
                    CGPRFEngine engine;
                    CGPRFGlyph outline;
                    i = 0;
                    CGNameColor color(item->m_color);
                    if (m_text)
                        i = m_text->length();
                    for (i--; i >= 0; i--) {
                        if (engine.createOutlines(item->m_font, &glyphs[first + i], &outline, 1))
                            drawGlyph(pixels, TargetArgb4444, size, outline, outline, color, count * 4, item->m_isOpaque);
                    }
                }
                break;
            }
            item = item->m_next;
        }
        textures->upload(&m_texture, pixels, m_size, CScreenPoint(0, 0), 4);
    }
    m_loader->unlockBuffer();
}

SGNamingImage *CGNamingTexturedInitializer::appendImage()
{
    SGNamingImage *image = 0;
    if (!m_images) {
        m_images = new SGNamingImage;
        image = m_images;
    } else {
        SGNamingImage *last = m_images;
        while (last->m_next)
            last = last->m_next;
        last->m_next = new SGNamingImage;
        image = last->m_next;
    }
    return image;
}
