/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CG2DTileList {
public:
    void reserve(int count) __asm__("FUN_08077440");

    int m_0;
};

class CItemSet {
public:
    void reset(int count) __asm__("FUN_0809e120");

private:
    int m_0;
    CG2DTileList m_4;
};

void CItemSet::reset(int count)
{
    m_4.reserve(count);
}
