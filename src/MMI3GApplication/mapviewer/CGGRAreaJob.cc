/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CGGRAreaStyle;

class CGGRAreaJob {
public:
    const CGGRAreaStyle *style() const __asm__("FUN_09320bb8");

private:
    int m_pad0[10];
    const CGGRAreaStyle *m_style;
};

const CGGRAreaStyle *CGGRAreaJob::style() const
{
    return m_style;
}
