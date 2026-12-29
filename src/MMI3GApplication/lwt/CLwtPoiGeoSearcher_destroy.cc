/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CLwtPoiGeoSearcherD0Ev=0x08f27b58 _ZTV18CLwtPoiGeoSearcher=0x09922bc4 _ZdaPv=0x0807e79c _ZdlPv=0x0807e414 */
#pragma interface

class CLwtPoiGeoSearcher {
public:
    virtual ~CLwtPoiGeoSearcher();

private:
    int m_4[2];
    char *m_12;
    int m_16;
    char *m_20;
};

CLwtPoiGeoSearcher::~CLwtPoiGeoSearcher()
{
    delete[] m_20;
    delete[] m_12;
}
