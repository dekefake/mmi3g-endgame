/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18SLimPositionTracerC1Ev=0x08f06608 */

class SLimPositionTracer {
public:
    void noop() __asm__("FUN_08f06512");
    SLimPositionTracer();

private:
    int m_pad0[2];
    int m_8;
    int m_12;
    int m_16;
};

void SLimPositionTracer::noop()
{
}

SLimPositionTracer::SLimPositionTracer()
    : m_8(0), m_12(0), m_16(0)
{
}
