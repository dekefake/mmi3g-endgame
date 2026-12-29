/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHydraAccessorAlpha {
public:
    void setValue(const int &value) __asm__("FUN_083f8700");

private:
    int m_pad[96];
    int m_384;
};

void CHydraAccessorAlpha::setValue(const int &value)
{
    m_384 = value;
}
