/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNdlFileIterator {
public:
    int get28() const __asm__("FUN_08e981e8");
    void set28(int value) __asm__("FUN_08e981f8");

private:
    int m_pad0[7];
    int m_28;
};

int CNdlFileIterator::get28() const
{
    return m_28;
}

void CNdlFileIterator::set28(int value)
{
    m_28 = value;
}
