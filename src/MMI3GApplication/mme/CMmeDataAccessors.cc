/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CMmeAccessorAlpha {
public:
    void reset() __asm__("FUN_083d6024");

private:
    int m_pad[48];
    int m_192;
};

void CMmeAccessorAlpha::reset()
{
    m_192 = 0;
}
