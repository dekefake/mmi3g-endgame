/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class SLimEmptyTracer {
public:
    void noop() __asm__("FUN_08f06504");
    void reset() __asm__("FUN_08f065d4");

private:
    int m_pad0;
    int m_4;
};

void SLimEmptyTracer::noop()
{
}

void SLimEmptyTracer::reset()
{
    m_4 = 0;
}
