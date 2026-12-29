/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SotLwdbIndex {
public:
    void setHeader(int value) __asm__("FUN_08f44060");

private:
    int m_0;
    int m_4;
};

void SotLwdbIndex::setHeader(int value)
{
    m_0 = value;
}
