/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20CGMapStyleImageCache=0x099fab80 _ZN10CGMapStyleC2EP17CGMapPointContext=0x0926b9c8 _ZN20CGMapStyleImageCacheC1EP17CGMapPointContext=0x092688a0 */

#pragma interface

class CGMapPointContext;

class CGMapStyle {
public:
    CGMapStyle(CGMapPointContext *mapPointContext);
    virtual ~CGMapStyle();

    int m_4[2];
};

class CGMapStyleImageCache : public CGMapStyle {
public:
    CGMapStyleImageCache(CGMapPointContext *mapPointContext);
    virtual ~CGMapStyleImageCache();

private:
    int m_12;
    int m_16;
    int m_20;
    int m_24;
};

CGMapStyleImageCache::CGMapStyleImageCache(CGMapPointContext *mapPointContext)
    : CGMapStyle(mapPointContext)
{
    m_12 = 0;
    m_16 = 0;
    m_20 = 0;
    m_24 = 0;
}
