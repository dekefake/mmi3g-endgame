/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGNavDevTransformGet {
public:
    int vf0c() const __asm__("FUN_08da4380");

private:
    int m_0[19];
    int m_requestHandle;
};

int CGNavDevTransformGet::vf0c() const
{
    return m_requestHandle;
}
