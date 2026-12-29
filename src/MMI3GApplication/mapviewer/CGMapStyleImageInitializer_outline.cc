/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */

class CGMapFont;

struct SGNamingImage {
    int m_type;
    int m_4;
    unsigned m_color;
    int m_12[8];
    int m_first;
    int m_last;
    int m_isOpaque;
    const CGMapFont *m_font;
};

struct SGNamingText {
    int m_0;
    int m_length;
};

class CGMapStyleImageInitializer {
public:
    SGNamingImage *addOutline(const CGMapFont *font, unsigned color, int isOpaque) __asm__("FUN_092711c4");

private:
    SGNamingImage *appendImage() __asm__("FUN_092710a8");
    int lastCharacter() const { return m_text ? m_text->m_length - 1 : 0; }

    int m_0[8];
    const SGNamingText *m_text;
};

SGNamingImage *CGMapStyleImageInitializer::addOutline(const CGMapFont *font, unsigned color, int isOpaque)
{
    SGNamingImage *image = appendImage();
    if (image) {
        image->m_font = font;
        image->m_color = color;
        image->m_isOpaque = isOpaque;
        image->m_type = 3;
        image->m_first = 0;
        image->m_last = lastCharacter();
    }
    return image;
}
