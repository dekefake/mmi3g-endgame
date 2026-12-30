/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CGPRGlyphListD1Ev=0x08cfe0d8 _ZN8CGPRFontD0Ev=0x08cfe138 _ZTV8CGPRFont=0x0982e4c4 _ZdaPv=0x0807e79c _ZdlPv=0x0807e414 */
#pragma interface

class CGPRGlyphList {
public:
    ~CGPRGlyphList();

private:
    int m_0;
};

class CGPRFont {
public:
    virtual ~CGPRFont();

private:
    CGPRGlyphList m_4;
    int m_8[11];
    char *m_52;
};

CGPRFont::~CGPRFont()
{
    delete[] m_52;
}
