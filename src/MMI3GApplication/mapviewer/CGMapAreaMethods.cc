/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CScreenRect {
public:
    CScreenRect &normalize() __asm__("FUN_080bc260");

    int m_0[2];
};

class CGMapArea : public CScreenRect {
public:
    void setWidth(int width) __asm__("FUN_08114e80");
    void setHeight(int height) __asm__("FUN_08114e98");

private:
    int m_8;
    int m_12;
};

void CGMapArea::setWidth(int width)
{
    m_8 = width;
    normalize();
}

void CGMapArea::setHeight(int height)
{
    m_12 = height;
    normalize();
}
