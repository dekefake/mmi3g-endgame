/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CHBTraceScopeIndex;

class CHBTraceScopeIndex {
public:
    void sort(int first) __asm__("FUN_0809b34c");

    int m_0;
    int m_4;
};

void hbTraceScopeSort(CHBTraceScopeIndex &, int, int, int) __asm__("FUN_0809b130");

void CHBTraceScopeIndex::sort(int first)
{
    if (m_4 > 1)
        hbTraceScopeSort(*this, 0, m_4 - 1, 0);
}
