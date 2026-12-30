/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CLwtPoiSearchD0Ev=0x08f2c9d4 _ZTV13CLwtPoiSearch=0x0992331c _ZdaPv=0x0807e79c _ZdlPv=0x0807e414 */
#pragma interface

class CLwtPoiSearch {
public:
    virtual ~CLwtPoiSearch();

private:
    int m_4[2];
    char *m_12;
    int m_16;
    char *m_20;
};

CLwtPoiSearch::~CLwtPoiSearch()
{
    delete[] m_20;
    delete[] m_12;
}
