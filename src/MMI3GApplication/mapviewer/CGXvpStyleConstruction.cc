/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CGXvpPaintD1Ev=0x08d5df1c _ZN10CGXvpStyleD1Ev=0x08d5dda8 */

class CGXvpPaint {
public:
    ~CGXvpPaint();

    int m_0;
};

class CGXvpStyle {
public:
    ~CGXvpStyle();

private:
    CGXvpPaint m_0;
    int m_4[3];
    CGXvpPaint m_16;
};

CGXvpStyle::~CGXvpStyle()
{
}
