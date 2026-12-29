/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20CGMapStyleImageCache=0x099fab80 _ZN10CGMapStyleD2Ev=0x0926b9e4 _ZN20CGMapStyleImageCacheD0Ev=0x092688f4 _ZdlPv=0x0807e414 */

#pragma interface

class CGMapStyle {
public:
    virtual ~CGMapStyle();

    int m_4[2];
};

class CGMapStyleImageCache : public CGMapStyle {
public:
    virtual ~CGMapStyleImageCache();

private:
    int m_12;
    int m_16;
    int m_20;
};

CGMapStyleImageCache::~CGMapStyleImageCache()
{
    m_12 = 0;
    m_20 = 0;
}
