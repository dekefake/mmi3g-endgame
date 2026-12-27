/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-omit-frame-pointer -Isrc/MMI3GApplication/hb */
/* asmtree-syms: __fpscr_values=0x09a61230 */

struct CGGRFloatPoint {
    float m_x;
    float m_y;
};

struct CGGRClipArea {
    int codeOf(const CGGRFloatPoint &point) const
    {
        int x = (int)point.m_x;
        int y = (int)point.m_y;
        return (x < m_left ? 1 : 0) | (x > m_right ? 2 : 0) | (y < m_top ? 4 : 0) | (y > m_bottom ? 8 : 0);
    }

    int hides(const CGGRFloatPoint &first, const CGGRFloatPoint &second, const CGGRFloatPoint &third) const
    {
        if (codeOf(first) & codeOf(second) & codeOf(third))
            return 1;
        return 0;
    }

    int m_left;
    int m_top;
    int m_right;
    int m_bottom;
};

static inline int nearest(float value)
{
    return (int)(value + 0.5f);
}

class CGGRTriangleRasterizer {
public:
    void fill(const CGGRFloatPoint &first, const CGGRFloatPoint &second, const CGGRFloatPoint &third,
              const CGGRClipArea &clip) __asm__("FUN_0932d06c");

private:
    void fillSpan(int y, int left, int right, const CGGRClipArea &clip)
    {
        if (left > right) {
            int swapped = left;
            left = right;
            right = swapped;
        }
        int start = left;
        if (y < clip.m_top)
            return;
        if (left >= right)
            return;
        if (left > clip.m_right)
            return;
        if (right < clip.m_left)
            return;
        if (right > clip.m_right)
            right = clip.m_right + 1;
        if (left < clip.m_left) {
            int hidden = clip.m_left - left;
            left = clip.m_left;
            start += hidden;
        }
        int count = right - left;
        unsigned *pixel = m_pixels + y * m_stride + start;
        while (count--)
            *pixel++ = m_color;
    }

    unsigned *m_pixels;
    unsigned m_color;
    int m_stride;
};

void CGGRTriangleRasterizer::fill(const CGGRFloatPoint &first, const CGGRFloatPoint &second, const CGGRFloatPoint &third,
                                  const CGGRClipArea &clip)
{
    if (clip.hides(first, second, third))
        return;
    const CGGRFloatPoint *top = &first;
    const CGGRFloatPoint *middle = &second;
    const CGGRFloatPoint *bottom = &third;
    if (second.m_y >= first.m_y) {
        if (third.m_y >= second.m_y) {
            bottom = &third;
        } else if (third.m_y >= first.m_y) {
            middle = &third;
            bottom = &second;
        } else {
            top = &third;
            bottom = &second;
            middle = &first;
        }
    } else if (second.m_y >= third.m_y) {
        top = &third;
        bottom = &first;
    } else if (first.m_y >= third.m_y) {
        top = &second;
        middle = &third;
        bottom = &first;
    } else {
        top = &second;
        middle = &first;
    }
    float topY = top->m_y;
    float middleY = middle->m_y;
    float bottomY = bottom->m_y;
    float height = bottomY - topY;
    if (height == 0.0f)
        return;
    float topX = top->m_x;
    float middleX = middle->m_x;
    float bottomX = bottom->m_x;
    float width = bottomX - topX;
    float upperWidth = middleX - topX;
    float upperHeight = middleY - topY;
    float lowerWidth = bottomX - middleX;
    float lowerHeight = bottomY - middleY;
    float area = width * lowerHeight - height * lowerWidth;
    if (area == 0.0f)
        return;
    int isMiddleRight = area > 0.0f;
    if (upperHeight == 0.0f)
        upperHeight = 1.0f;
    float leftStep;
    float rightStep;
    if (isMiddleRight) {
        leftStep = width / height;
        rightStep = upperWidth / upperHeight;
    } else {
        leftStep = upperWidth / upperHeight;
        rightStep = width / height;
    }
    int y = nearest(topY);
    float offset = y + 0.5f - topY;
    float left = offset * leftStep + topX;
    float right = offset * rightStep + topX;
    int end = nearest(middleY);
    int passes = 2;
    while (passes--) {
        while (y < end && y <= clip.m_bottom) {
            fillSpan(y, nearest(left), nearest(right), clip);
            y++;
            left += leftStep;
            right += rightStep;
        }
        if (lowerHeight == 0.0f)
            return;
        y = nearest(middleY);
        offset = y + 0.5f - middleY;
        end = nearest(bottomY);
        float step = lowerWidth / lowerHeight;
        if (isMiddleRight) {
            rightStep = step;
            right = offset * step + middleX;
        } else {
            leftStep = step;
            left = offset * step + middleX;
        }
    }
}
