/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CGShadowImagesC1ERKS_=0x09312404 _ZN16CGTmcRequestListC2ERKS_=0x0934e7e4 _ZN18CGMapStyleIconListC2ERKS_=0x09312370 _ZN19CGlobeScaleTexturesC1ERKS_=0x0931196c _ZN20CGTmcDisplayRequestsC1ERKS_=0x0934e878 _ZN21CGMapStyleTextureListC2ERKS_=0x093118d8 */
class CGMapStyleTextureList {
public:
    CGMapStyleTextureList(const CGMapStyleTextureList &list);

private:
    int m_0[5];
};

class CGMapStyleIconList {
public:
    CGMapStyleIconList(const CGMapStyleIconList &list);

private:
    int m_0[5];
};

class CGTmcRequestList {
public:
    CGTmcRequestList(const CGTmcRequestList &list);

private:
    int m_0[5];
};

class CGlobeScaleTextures : public CGMapStyleTextureList {
public:
    CGlobeScaleTextures(const CGlobeScaleTextures &textures);

private:
    int m_20;
};

class CGShadowImages : public CGMapStyleIconList {
public:
    CGShadowImages(const CGShadowImages &images);

private:
    int m_20;
};

class CGTmcDisplayRequests : public CGTmcRequestList {
public:
    CGTmcDisplayRequests(const CGTmcDisplayRequests &requests);

private:
    int m_20;
};

CGlobeScaleTextures::CGlobeScaleTextures(const CGlobeScaleTextures &textures)
    : CGMapStyleTextureList(textures), m_20(textures.m_20)
{
}

CGShadowImages::CGShadowImages(const CGShadowImages &images) : CGMapStyleIconList(images), m_20(images.m_20)
{
}

CGTmcDisplayRequests::CGTmcDisplayRequests(const CGTmcDisplayRequests &requests)
    : CGTmcRequestList(requests), m_20(requests.m_20)
{
}
