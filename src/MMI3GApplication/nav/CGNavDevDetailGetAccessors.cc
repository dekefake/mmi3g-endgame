/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGNavDevDetailGet {
public:
    int vf0c() const __asm__("FUN_08d8e378");

private:
    int m_0[19];
    int m_requestHandle;
};

int CGNavDevDetailGet::vf0c() const
{
    return m_requestHandle;
}
