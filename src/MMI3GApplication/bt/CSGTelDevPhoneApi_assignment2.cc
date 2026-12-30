/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SData {
public:
    int update() __asm__("FUN_08482f0c");
    SData &operator=(const SData &other) __asm__("FUN_084b9c20");

    char m_unused0[8];
    int m_8;
};

SData &SData::operator=(const SData &other)
{
    update();
    m_8 = other.m_8;
    return *this;
}
