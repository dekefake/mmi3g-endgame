/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CLwtIndexSet {
public:
    int getHash() const __asm__("FUN_08f27b98");

private:
    int m_0;
};

int CLwtIndexSet::getHash() const
{
    return m_0;
}
