/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CCarAccessorAlpha {
public:
    void setValue(const int &value) __asm__("FUN_08873af8");

private:
    int m_pad[152];
    int m_608;
};

class CCarAccessorBeta {
public:
    int value() const __asm__("FUN_091e47a0");
};

void CCarAccessorAlpha::setValue(const int &value)
{
    m_608 = value;
}

int CCarAccessorBeta::value() const
{
    return 216;
}
