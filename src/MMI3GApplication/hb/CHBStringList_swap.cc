/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fomit-frame-pointer */
void hbListSwap(void *a, void *b) __asm__("FUN_08084a60");

class CHBStringList {
public:
    void swap(CHBStringList &other) __asm__("FUN_080b11e4");

private:
    int m_0;
    int m_4;
    int m_8;
};

void CHBStringList::swap(CHBStringList &other)
{
    hbListSwap(this, &other);
    int size = m_8;
    m_8 = other.m_8;
    other.m_8 = size;
}
