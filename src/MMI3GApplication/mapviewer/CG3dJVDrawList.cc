/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _ZN14CG3dJVDrawListC1Ev=0x080c3d8c _ZN13CGLineStippleC1Ejf=0x080c492c glVertexPointer=0x0804b5b8 glDrawArrays=0x08049e50 glDisable=0x08049ff4 glBlendFunc=0x0804d084 glHint=0x08048e90 __fpscr_values=0x09a61230 memset=0x0804b7cc sqrtf=0x08049788 */
#include "CG3dJVDrawList.h"
#include "CGLineStipple.h"

extern "C" {
void glVertexPointer(int size, unsigned type, int stride, const void *vertices);
void glDrawArrays(unsigned mode, int first, int amount);
void glDisable(unsigned capability);
void glBlendFunc(unsigned source, unsigned destination);
void glHint(unsigned target, unsigned mode);
}

float squareRoot(float value) __asm__("sqrtf");

enum {
    GL_LINE_STRIP = 3,
    GL_TRIANGLE_FAN = 6,
    GL_SRC_ALPHA = 0x302,
    GL_ONE_MINUS_SRC_ALPHA = 0x303,
    GL_LINE_SMOOTH_HINT = 0xc52,
    GL_TEXTURE_2D = 0xde1,
    GL_NICEST = 0x1102,
    GL_FLOAT = 0x1406
};

enum { PassShadow, PassBorder, PassLine, PassAmount };

enum { PointAmount = 30 };

struct CG3dJVArrowStyle {
    float m_lineWidth;
    float m_borderWidth;
    CGLineColor m_lineColor;
    CGLineColor m_borderColor;
    CGLineColor m_drawnLineColor;
    CGLineColor m_drawnBorderColor;
    CGLineColor m_shadowColor;
    float m_height;
    float m_headLength;
    float m_headWidth;
};

static inline void drawOutline(const void *vertices, int amount)
{
    glVertexPointer(3, GL_FLOAT, 0, vertices);
    glDrawArrays(GL_TRIANGLE_FAN, 0, amount - 1);
    glDisable(GL_TEXTURE_2D);
    glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);
    glHint(GL_LINE_SMOOTH_HINT, GL_NICEST);
    glVertexPointer(3, GL_FLOAT, 0, vertices);
    glDrawArrays(GL_LINE_STRIP, 0, amount);
}

CG3dJVDrawList::CG3dJVDrawList() : m_vertexAmount(0), m_entryAmount(0), m_selected(-1), m_isDrawn(0)
{
    m_entries[0].m_amount = 0;
    m_coordinates[0] = 0.0f;
}

int CG3dJVDrawList::addTriangle(const CG3dVertex *vertices, const void *material, unsigned short flags)
{
    int isAdded = 0;
    unsigned amount = CornerAmount;
    if (vertices != 0 && amount > 0 && m_entryAmount < EntryAmount && amount < VertexAmount - m_vertexAmount) {
        m_entries[m_entryAmount].m_first = m_vertexAmount;
        m_entries[m_entryAmount].m_amount = amount;
        m_entries[m_entryAmount].m_mode = Triangles;
        m_entries[m_entryAmount].m_material = material;
        m_entries[m_entryAmount].m_flags = flags;
        const int start = m_vertexAmount * CoordinateAmount;
        m_vertexAmount += amount;
        m_entryAmount++;
        for (unsigned short i = 0; i < amount; i++) {
            const int corner = i;
            *reinterpret_cast<CG3dVertex *>(&m_coordinates[start + corner * CoordinateAmount]) = vertices[corner];
        }
        isAdded = 1;
    }
    return isAdded;
}

void CG3dJVDrawList::draw(const void *material)
{
    const CG3dJVArrowStyle *style = static_cast<const CG3dJVArrowStyle *>(material);
    if (!m_entryAmount)
        return;
    int pass = PassShadow;
    float height = 0.0f;
    float width;
    if (style->m_borderWidth <= style->m_lineWidth)
        width = style->m_lineWidth;
    else
        width = style->m_borderWidth;
    do {
        CGLineStipple stipple(0xffffffff, style->m_lineWidth);
        float last[3];
        const CGLineColor *color = &style->m_shadowColor;
        const CGLineColor *drawnColor = &style->m_drawnBorderColor;
        for (unsigned i = 0; i < m_entryAmount; i = (unsigned char)(i + 1)) {
            if (pass == PassBorder || pass == PassLine)
                height = style->m_height;
            CG3dVertex points[PointAmount];
            const CEntry &entry = m_entries[i];
            const unsigned char mode = entry.m_mode;
            CG3dPolyline line(points, mode);
            line.setCurves(reinterpret_cast<const CG3dVertex *>(m_coordinates) + entry.m_first, entry.m_amount);
            const unsigned char amount = line.amount();
            if (height != 0.0f) {
                for (signed char j = entry.m_mode - 1; j >= 0; j--)
                    points[j].m_coordinates[2] += height;
            }
            last[0] = points[amount - 1].m_coordinates[0];
            last[1] = points[amount - 1].m_coordinates[1];
            last[2] = points[amount - 1].m_coordinates[2];
            switch (pass) {
            case PassShadow:
                drawPolyline(line.vertices(), amount, width, &style->m_shadowColor, &stipple, 0.0f, 0);
                break;
            case PassBorder:
            case PassLine: {
                float lineWidth;
                if (pass == PassBorder && !(style->m_borderWidth > style->m_lineWidth))
                    break;
                if (pass == PassLine) {
                    lineWidth = style->m_lineWidth;
                    color = &style->m_lineColor;
                    drawnColor = &style->m_drawnLineColor;
                } else {
                    lineWidth = style->m_borderWidth;
                    color = &style->m_borderColor;
                }
                if (m_selected == -1 || i > static_cast<unsigned char>(m_selected)) {
                    drawPolyline(line.vertices(), amount, lineWidth, color, &stipple, 0.0f, 0);
                } else if (i == static_cast<unsigned char>(m_selected)) {
                    if (m_isDrawn)
                        drawPolyline(line.vertices(), m_isDrawn + 1, lineWidth, drawnColor, &stipple, 0.0f, 0);
                    const signed char rest = amount - m_isDrawn;
                    if (rest > 1)
                        drawPolyline(line.vertices() + m_isDrawn, rest, lineWidth, color, &stipple, 0.0f, 0);
                } else {
                    drawPolyline(line.vertices(), amount, lineWidth, drawnColor, &stipple, 0.0f, 0);
                }
                break;
            }
            }
        }
        if (pass != PassAmount) {
            const float headWidth = style->m_headWidth;
            const float headLength = style->m_headLength;
            const CEntry &entry = m_entries[m_entryAmount - 1];
            const CG3dVertex *end = reinterpret_cast<const CG3dVertex *>(m_coordinates) + (entry.m_first + entry.m_amount);
            const float dx = end[-1].m_coordinates[0] - end[-2].m_coordinates[0];
            const float dy = end[-1].m_coordinates[1] - end[-2].m_coordinates[1];
            const float length = squareRoot(dx * dx + dy * dy);
            const float x = dx / length;
            const float y = dy / length;
            float arrow[4][3] = {};
            arrow[0][0] = last[0] - y * headWidth;
            arrow[0][1] = last[1] + x * headWidth;
            arrow[0][2] = last[2];
            arrow[1][0] = last[0] + y * headWidth;
            arrow[1][1] = last[1] - x * headWidth;
            arrow[1][2] = last[2];
            arrow[2][0] = last[0] + x * headLength;
            arrow[2][1] = last[1] + y * headLength;
            arrow[2][2] = last[2];
            arrow[3][0] = arrow[0][0];
arrow[3][1] = arrow[0][1];
arrow[3][2] = arrow[0][2];
            const float border = style->m_borderWidth - style->m_lineWidth;
            if (pass == PassLine && border != 0.0f) {
                float centerX = (arrow[0][0] + arrow[1][0] + arrow[2][0]) / 3.0f;
                float centerY = (arrow[0][1] + arrow[1][1] + arrow[2][1]) / 3.0f;
                float leftX = centerX - arrow[0][0];
                float leftY = centerY - arrow[0][1];
                float rightX = centerX - arrow[1][0];
                float rightY = centerY - arrow[1][1];
                const float leftLength = squareRoot(leftX * leftX + leftY * leftY);
                const float rightLength = squareRoot(rightX * rightX + rightY * rightY);
                if (leftLength != 0.0f) {
                    leftX /= leftLength;
                    leftY /= leftLength;
                }
                if (rightLength != 0.0f) {
                    rightX /= rightLength;
                    rightY /= rightLength;
                }
                const float innerLeftX = arrow[0][0] + leftX * border;
                const float innerLeftY = arrow[0][1] + leftY * border;
                const float innerRightX = arrow[1][0] + rightX * border;
                const float innerRightY = arrow[1][1] + rightY * border;
                centerX = (innerLeftX + innerRightX) * 0.5f;
                centerY = (innerLeftY + innerRightY) * 0.5f;
                float outline[8][3] = {};
                outline[0][0] = arrow[2][0] - x * border;
                outline[0][1] = arrow[2][1] - y * border;
                outline[0][2] = last[2];
                outline[1][0] = innerLeftX;
                outline[1][1] = innerLeftY;
                outline[1][2] = last[2];
                outline[2][0] = centerX - y * style->m_lineWidth * 0.5;
                outline[2][1] = centerY + x * style->m_lineWidth * 0.5;
                outline[2][2] = last[2];
                outline[3][0] = last[0] - y * style->m_lineWidth * 0.5;
                outline[3][1] = last[1] + x * style->m_lineWidth * 0.5;
                outline[3][2] = last[2];
                outline[4][0] = last[0] + y * style->m_lineWidth * 0.5;
                outline[4][1] = last[1] - x * style->m_lineWidth * 0.5;
                outline[4][2] = last[2];
                outline[5][0] = centerX + y * style->m_lineWidth * 0.5;
                outline[5][1] = centerY - x * style->m_lineWidth * 0.5;
                outline[5][2] = last[2];
                outline[6][0] = innerRightX;
                outline[6][1] = innerRightY;
                outline[6][2] = last[2];
                outline[7][0] = outline[0][0];
outline[7][1] = outline[0][1];
outline[7][2] = outline[0][2];
                drawOutline(outline[0], 8);
            } else {
                drawOutline(arrow[0], 4);
            }
        }
    } while (++pass != PassAmount);
}
