/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */

class CGPixel;
int pixelCoordinate(const CGPixel &pixel, int axis) __asm__("FUN_08d0b9a8");

class CGGRVec2
{
public:
    int &at(int axis) __asm__("FUN_08d0b9e4");
    int m_0[2];
};

class CG3DRectangle
{
public:
    void include(const CGPixel &pixel) __asm__("FUN_08d0ba20");
    CGGRVec2 m_min;
    CGGRVec2 m_max;
};

void CG3DRectangle::include(const CGPixel &pixel)
{
    for (int axis = 0; axis < 2; axis++) {
        int value = pixelCoordinate(pixel, axis);
        if (value < m_min.at(axis))
            m_min.at(axis) = value;
        if (value > m_max.at(axis))
            m_max.at(axis) = value;
    }
}
