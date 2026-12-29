/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CGGRLineContext {
public:
    int m_0[59];
    int m_236;
    int m_240[16];
    int m_304;
};

class CGGRLineStyle {
public:
    void end(CGGRLineContext *context) __asm__("FUN_092d1f80");
    int width(int value) __asm__("FUN_092d1da8");
    int scale(int value) __asm__("FUN_092d1dcc");
    void finish(int value, CGGRLineContext *context) __asm__("FUN_092d1f5c");
};

void CGGRLineStyle::end(CGGRLineContext *context)
{
    finish(scale(width(context->m_304)), context);
    context->m_236 = 0;
}
