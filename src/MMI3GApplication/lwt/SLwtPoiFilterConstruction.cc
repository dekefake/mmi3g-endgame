/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13SLwtPoiFilterC1Ev=0x08efcea8 */

class SLwtPoiFilter {
public:
    SLwtPoiFilter();

private:
    int m_0;
    int m_4;
    int m_8;
};

SLwtPoiFilter::SLwtPoiFilter()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
}

void limInitEntry(int *item, int b, int c, int idx) __asm__("FUN_08efcebe");

void limInitEntry(int *item, int b, int c, int idx)
{
    *item = b;
    item[1] = c;
    item[2] = idx;
}
