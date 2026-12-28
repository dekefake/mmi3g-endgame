/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer -Isrc/MMI3GApplication/profilemanager -Isrc/MMI3GApplication/hydra */
/* asmtree-syms: __fpscr_values=0x09a61230 */
#define CHBSTRING_INLINE_COMPARE_ASSIGN
#include "CGPRFont.h"

float getCosine(short angle) __asm__("FUN_08cf950c");
float getSine(short angle) __asm__("FUN_08cf94bc");
struct CGPRFStep {
    CGPRFStep(int x, int y) : m_x(x), m_y(y) {}

    int m_x;
    int m_y;
};

int isBesideLine(const CScreenPoint &start, const CGPRFStep &direction, const CScreenPoint &point) __asm__("FUN_08d20ed4");

bool CGPRFont::areCrossing(const CGPRFGlyph &first, const CGPRFGlyph &second)
{
    float firstSine = getSine(first.m_angle);
    float firstCosine = getCosine(first.m_angle);
    float secondSine = getSine(second.m_angle);
    float secondCosine = getCosine(second.m_angle);
    CScreenPoint firstCorner;
    CScreenPoint secondCorner;

    {
        const float x = first.m_width + first.m_position.m_x - 1;
        float left = x * firstCosine;
        const float y = first.m_height - first.m_position.m_y - 1;
        left -= y * firstSine;
        int cornerX = (int)left;
        const float top = x * firstSine + y * firstCosine;
        int cornerY = (int)top;
        cornerX += first.m_origin.m_x;
        cornerY -= first.m_origin.m_y;
        firstCorner.m_x = cornerX;
        firstCorner.m_y = cornerY;
    }
    {
        const int positionX = second.m_position.m_x;
        const int positionY = second.m_height - second.m_position.m_y - 1;
        const float x = positionX;
        const float y = positionY;
        const float left = x * secondCosine - y * secondSine;
        const float top = x * secondSine + y * secondCosine;
        const int originX = second.m_origin.m_x;
        const int cornerX = (int)left + originX;
        const int cornerY = (int)top - second.m_origin.m_y;
        secondCorner.m_x = cornerX;
        secondCorner.m_y = cornerY;
    }

    return ((isBesideLine(firstCorner, CGPRFStep(firstSine * -100.0f, firstCosine * 100.0f), secondCorner)
            && isBesideLine(firstCorner, CGPRFStep(firstCosine * -100.0f, firstSine * -100.0f), secondCorner))
            || (isBesideLine(secondCorner, CGPRFStep(secondSine * 100.0f, secondCosine * -100.0f), firstCorner)
            && isBesideLine(secondCorner, CGPRFStep(secondCosine * -100.0f, secondSine * -100.0f), firstCorner)));
}
