/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CLaneAngles {
public:
    unsigned int doCount() const __asm__("FUN_0828f8ac");

private:
    int m_pad0[81];
    unsigned int m_count;
};

unsigned int CLaneAngles::doCount() const
{
    return m_count;
}
