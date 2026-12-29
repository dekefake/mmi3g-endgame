/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CLimRectangle {
public:
    int m_0;
};

class CLimLocation {
public:
    const CLimRectangle *getArea() const __asm__("FUN_08f0ba94");

    int m_0[297];
    CLimRectangle m_area;
};

class CLimPoiCategories {
public:
    void clear() __asm__("FUN_08f0a3a0");

    int m_0[9];
    int m_36;
};

void CLimPoiCategories::clear()
{
    m_36 = 0;
}

const CLimRectangle *CLimLocation::getArea() const
{
    return &m_area;
}
