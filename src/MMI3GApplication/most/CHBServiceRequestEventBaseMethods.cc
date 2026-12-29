/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBServiceRequestEventBase {
public:
    int vf18() const __asm__("FUN_08073b2c");

private:
    int m_0[8];
    unsigned short m_32;
};

int CHBServiceRequestEventBase::vf18() const
{
    return m_32;
}
