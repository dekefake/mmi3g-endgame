/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */

class CGXvpBitReader {
public:
    unsigned read(unsigned count) __asm__("FUN_08d5e2c8");
};

struct CGXvpPaint {
    int m_0;
    int m_type;
    int m_color;
    char m_opacity;
};

class CGXvpParser {
public:
    void readPaint(CGXvpBitReader &reader, CGXvpPaint &paint) __asm__("FUN_08d5d338");
};

void CGXvpParser::readPaint(CGXvpBitReader &reader, CGXvpPaint &paint)
{
    int type = reader.read(4);
    paint.m_type = type;
    int opacity = reader.read(8);
    paint.m_opacity = opacity;
    if (type == 1) {
        unsigned red = reader.read(8);
        unsigned green = reader.read(8);
        unsigned blue = reader.read(8);
        paint.m_color = red << 16 | green << 8 | blue;
    }
}
