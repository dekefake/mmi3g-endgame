/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer -Isrc/MMI3GApplication/profilemanager -Isrc/MMI3GApplication/hydra */
/* asmtree-syms: __fpscr_values=0x09a61230 */
#include "CGLetterImageCreator.h"

extern const UInt8 grayLevels[] __asm__("d_0982e308");
extern const UInt16 weights[] __asm__("d_0982e318");
extern const char s_file[] __asm__("s_0982e338");

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
void blendGlyph(UInt8 *image, int format, const CScreenSize &size, const CScreenPoint &position, const CGPRFGlyph &glyph, const UInt8 *color, unsigned limit, int isBlended) __asm__("FUN_08cfa844");

void blendGlyph(UInt8 *image, int format, const CScreenSize &size, const CScreenPoint &position, const CGPRFGlyph &glyph, const UInt8 *color, unsigned limit, int isBlended)
{
    if (!image || !glyph.m_data)
        return;
    int x = position.m_x;
    int y = position.m_y;
    int width = glyph.m_width;
    int height = glyph.m_height;
    if (x < 0) {
        width += x;
        x = 0;
    }
    if (y < 0) {
        height += y;
        y = 0;
    }
    if (x + width > size.m_width)
        width = size.m_width - x;
    if (y + height > size.m_height)
        height = size.m_height - y;
    int isVisible = width > 0 && height > 0;
    if (!isVisible)
        return;
    int level;
    switch (format) {
    case 1: {
        int blue = color[2];
        int green = color[1];
        int red = color[0];
        int line = (y * size.m_width + x) * 4;
        const UInt8 *row = reinterpret_cast<const UInt8 *>(glyph.m_data);
        while (--height >= 0) {
            unsigned index = line;
            const UInt8 *source = row;
            int isLow = 0;
            int count = width;
            while (--count >= 0) {
                UInt8 *pixel = image + index;
                level = isLow ? *source & 15 : (*source & 240) >> 4;
                int weight = weights[level];
                int alpha = image[index + 3] + grayLevels[level];
                if (alpha > 255)
                    alpha = 255;
                if (index + 3 >= limit)
                    hbAssertFailed(812, s_file);
                if (isBlended) {
                    pixel[0] = (pixel[0] * (256 - weight) + blue * weight) >> 8;
                    pixel[1] = (pixel[1] * (256 - weight) + green * weight) >> 8;
                    pixel[2] = (pixel[2] * (256 - weight) + red * weight) >> 8;
                } else {
                    pixel[0] = blue;
                    pixel[1] = green;
                    pixel[2] = red;
                }
                image[index + 3] = alpha;
                index += 4;
                source += isLow;
                isLow ^= 1;
            }
            line += size.m_width * 4;
            row += (glyph.m_width + 1) >> 1;
        }
        break;
    }
    case 8: {
        int blue = color[2] >> 4;
        int green = color[1] >> 4;
        int red = color[0] >> 4;
        const UInt8 *row = reinterpret_cast<const UInt8 *>(glyph.m_data);
        int line = (y * (size.m_width + size.m_width % 2) + x) * 2;
        while (--height >= 0) {
            const UInt8 *source = row;
            int isLow = 0;
            unsigned index = line;
            int count = width;
            while (--count >= 0) {
                level = isLow ? *source & 15 : (*source & 240) >> 4;
                int alpha = (image[index] & 15) + level;
                float weight = level / 15.0f;
                if (alpha > 15)
                    alpha = 15;
                if (index + 1 >= limit)
                    hbAssertFailed(859, s_file);
                if (isBlended) {
                    int high = static_cast<UInt8>((image[index + 1] >> 4) * (1.0f - weight) + blue * weight);
                    int low = static_cast<int>((image[index + 1] & 15) * (1.0f - weight) + green * weight);
                    image[index + 1] = low + (high << 4);
                    image[index] = (static_cast<UInt8>((image[index] >> 4) * (1.0f - weight) + red * weight) << 4) + alpha;
                } else {
                    image[index + 1] = (blue << 4) + green;
                    image[index] = (red << 4) + alpha;
                }
                index += 2;
                source += isLow;
                isLow ^= 1;
            }
            line += size.m_width * 2;
            line += size.m_width % 2 * 2;
            row += (glyph.m_width + 1) >> 1;
        }
        break;
    }
    default:
        hbAssertFailed(887, s_file);
        break;
    }
}
