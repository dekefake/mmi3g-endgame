/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19CGGlobeBufferedRectD1Ev=0x093c76e4 _ZN14CG25DHighlightD1Ev=0x093267cc */

class CGGlobeBufferedRect {
public:
    ~CGGlobeBufferedRect();

    int m_0;
};

class CG25DHighlight {
public:
    ~CG25DHighlight();
    void release() __asm__("FUN_093267a4");

private:
    int m_0;
    int m_4[7];
    CGGlobeBufferedRect m_32;
};

CG25DHighlight::~CG25DHighlight()
{
    m_0 = 0;
    release();
}
