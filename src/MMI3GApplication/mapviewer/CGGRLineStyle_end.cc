/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class SGMapLineEnd;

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
    int indexOf(int value) __asm__("FUN_092d1da8");
    const SGMapLineEnd *end(int value) __asm__("FUN_092d1dcc");
    void set(const SGMapLineEnd *end, CGGRLineContext *context) __asm__("FUN_092d1f5c");
};

void CGGRLineStyle::end(CGGRLineContext *context)
{
    set(end(indexOf(context->m_304)), context);
    context->m_236 = 0;
}
