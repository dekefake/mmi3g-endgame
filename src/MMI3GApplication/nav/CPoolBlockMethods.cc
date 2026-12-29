/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CPoolBlock {
public:
    CPoolBlock &operator=(const CPoolBlock &other) __asm__("FUN_093c9c64");

private:
    int m_data;
};

CPoolBlock &CPoolBlock::operator=(const CPoolBlock &other)
{
    m_data = other.m_data;
    return *this;
}
