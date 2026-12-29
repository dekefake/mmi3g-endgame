/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CScreenRect;

class CG25DHighlight {
public:
    void vf08() __asm__("FUN_09326d1c");
    void vf10() __asm__("FUN_09326d38");
    const CScreenRect &area() const __asm__("FUN_09326d70");

    int m_0;
};

class CG25DRenderer2 {
public:
    const CScreenRect &area() const __asm__("FUN_09306f6c");
    void vf08() __asm__("FUN_093075ec");
    void vf10() __asm__("FUN_09307608");

private:
    int m_0[971];
    CG25DHighlight m_area;
};

const CScreenRect &CG25DRenderer2::area() const
{
    return m_area.area();
}

void CG25DRenderer2::vf08()
{
    m_area.vf08();
}

void CG25DRenderer2::vf10()
{
    m_area.vf10();
}
