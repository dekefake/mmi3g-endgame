/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CGXvpParserC1EPKji=0x08d5d298 _ZN10CGLanePathC1Ev=0x08d5ddd0 _ZTV10CGXvpPaint=0x0983ba9c _ZN10CGXvpPaintC1Ev=0x08d5deb8 _ZN10CGXvpPaintD2Ev=0x08d5df04 */

#pragma interface

class CGLanePath {
public:
    CGLanePath();

    int m_0;
    int m_4;
};

class CGXvpPaint {
public:
    CGXvpPaint();
    virtual ~CGXvpPaint();

    int m_4;
    int m_8;
    signed char m_12;
};

class CGXvpParser {
public:
    CGXvpParser(const unsigned int *value1, int value2);

    const unsigned int *m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
};

CGXvpParser::CGXvpParser(const unsigned int *value1, int value2)
{
    m_0 = value1;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
    m_16 = 0;
    m_20 = 0;
    m_24 = value2;
}

CGLanePath::CGLanePath()
{
    m_0 = 0;
    m_4 = 0;
}

CGXvpPaint::CGXvpPaint()
{
    m_4 = 1;
    m_8 = 0;
    m_12 = -1;
}

CGXvpPaint::~CGXvpPaint()
{
}
