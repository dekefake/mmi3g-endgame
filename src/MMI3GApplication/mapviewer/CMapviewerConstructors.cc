/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CGDrawPolylineC1Ev=0x09271760 */
class CGDrawPolyline;
class CGDrawPolylineRange;

class CGDrawPolylineRange {
public:
    void clear()
    {
        m_0 = 0;
        m_4 = 0;
    }

    int m_0;
    int m_4;
};

class CGDrawPolyline {
public:
    CGDrawPolyline();

    int m_0;
    int m_4;
    int m_8;
    CGDrawPolylineRange m_12;
};

CGDrawPolyline::CGDrawPolyline()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12.clear();
}
