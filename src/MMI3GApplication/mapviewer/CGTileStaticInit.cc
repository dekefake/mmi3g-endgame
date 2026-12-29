/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/hydra */
/* asmtree-syms: _GLOBAL__D__ZN16CGEmptyTileLayer11descriptionEv=0x0926375c _GLOBAL__I__ZN16CGEmptyTileLayer11descriptionEv=0x09263740 _Z41__static_initialization_and_destruction_0ii=0x09263408 _ZGVZN16CGEmptyTileLayer11descriptionEvE11description=0x09d838d8 _ZGVZN16CGEmptyTileLayer11descriptionEvE6source=0x09d838e0 _ZN11CGTileCacheC1ERK13CGTileOptions=0x092675c0 _ZN11CGTileCacheD1Ev=0x09267588 _ZN10CGTileNullC1EP12CGTileLoaderRK14CGTilePositionRK12CGTileBoundsRK15CGTileSourceRefP11CGTileCacheP13CGTileDecoder=0x09262fe8 _ZN10CGTileNullD1Ev=0x09262d08 _ZN12CGTileLoaderC1Ev=0x0926283c _ZN12CGTileLoaderD1Ev=0x09262860 _ZN12CGTileSourceC1Ev=0x09262a18 _ZN12CGTileSourceD1Ev=0x09262a3c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN13CGTileDecoderC1Ev=0x092628ac _ZN13CGTileDecoderD1Ev=0x092628d0 _ZN13CGTileOptionsC1Ev=0x09263adc _ZN16CGEmptyTileLayer11descriptionEv=0x09262bc4 _ZN17CGClientTileLayerC2Ev=0x08c867e0 _ZN17CGClientTileLayerD2Ev=0x08c869d8 _ZN18CGLayerDescriptionC1ERK17CGClientTileLayer=0x092643b4 _ZN18CGLayerDescriptionD1Ev=0x09264380 _ZN14CGTileNullListC1Ev=0x09262cee _ZN14CGTileNullListD1Ev=0x092633e0 _ZTV18CGEmptyLayerSource=0x099f92d4 _ZZN16CGEmptyTileLayer11descriptionEvE11description=0x09d83a1c _ZZN16CGEmptyTileLayer11descriptionEvE6source=0x09d839b4 __tcf_0=0x09262b84 __tcf_1=0x09262ba8 atexit=0x0804bfac tileCache=0x09d838e8 tileDecoder=0x09d8396c tileLayer=0x09d838a0 tileList=0x09d83890 tileLoader=0x09d83970 tileOptions=0x09d83908 tileSource=0x09d83968 traceCGTileConstructor=0x09d839a8 traceCGTileDestructor=0x09d8399c traceCGTileIsOutdated=0x09d83978 traceCGTileRemoveExtReference=0x09d83984 traceCGTileRemoveReference=0x09d83990 */
#pragma interface

#include "CGCollector.h"
#include "CHBTraceInfo.h"

class CGClientTileLayer {
public:
    CGClientTileLayer();
    virtual ~CGClientTileLayer();

private:
    char m_layer[100];
};

class CGEmptyLayerSource : public CGClientTileLayer {
public:
    virtual ~CGEmptyLayerSource() {}
};

class CGEmptyTileLayer : public IGTileLayer {
public:
    virtual const CGLayerDescription *description();
};

const CGLayerDescription *CGEmptyTileLayer::description()
{
    static CGEmptyLayerSource source;
    static CGLayerDescription description(source);
    return &description;
}

class CGTileSource {
public:
    CGTileSource();
    virtual ~CGTileSource();
    virtual void addReference();
    virtual bool isShared();
    virtual void release();
};

class CGTileSourceRef {
public:
    CGTileSourceRef(CGTileSource *source) : m_source(source) { m_source->addReference(); }
    ~CGTileSourceRef()
    {
        if (m_source)
            m_source->release();
    }

    CGTileSource *m_source;
};

struct CGTileBounds {
    int m_left;
    int m_top;
    int m_right;
    int m_bottom;
};

struct CGTilePosition {
    int m_x;
    int m_y;
};

CGTileBounds emptyBounds() __asm__("FUN_09262fb8");

class CGTileLoader {
public:
    CGTileLoader();
    ~CGTileLoader();

private:
    int m_data[2];
};

class CGTileDecoder {
public:
    CGTileDecoder();
    ~CGTileDecoder();

private:
    int m_data;
};

class CGTileOptions {
public:
    CGTileOptions();

private:
    int m_data[24];
};

class CGTileCache {
public:
    CGTileCache(const CGTileOptions &options);
    ~CGTileCache();

private:
    int m_data[8];
};

class CGTileNull {
public:
    CGTileNull(CGTileLoader *loader, const CGTilePosition &position, const CGTileBounds &bounds, const CGTileSourceRef &source, CGTileCache *cache, CGTileDecoder *decoder);
    ~CGTileNull();

private:
    int m_data[14];
};

class CGTileNullList {
public:
    CGTileNullList();
    ~CGTileNullList();

private:
    int m_data[4];
};

extern const CGTilePosition invalidTilePosition __asm__("d_099f916c");
extern const char textCGTileConstructor[] __asm__("s_099f94bc");
extern const char textCGTileDestructor[] __asm__("s_099f94e8");
extern const char textCGTileRemoveReference[] __asm__("s_099f9514");
extern const char textCGTileRemoveExtReference[] __asm__("s_099f9544");
extern const char textCGTileIsOutdated[] __asm__("s_099f9578");

CHBTraceInfo traceCGTileConstructor(textCGTileConstructor);
CHBTraceInfo traceCGTileDestructor(textCGTileDestructor);
CHBTraceInfo traceCGTileRemoveReference(textCGTileRemoveReference);
CHBTraceInfo traceCGTileRemoveExtReference(textCGTileRemoveExtReference);
CHBTraceInfo traceCGTileIsOutdated(textCGTileIsOutdated);
CGTileLoader tileLoader;
CGTileDecoder tileDecoder;
CGTileSource tileSource;
CGTileOptions tileOptions;
CGTileCache tileCache(tileOptions);
CGTileNull tileLayer(&tileLoader, invalidTilePosition, emptyBounds(), CGTileSourceRef(&tileSource), &tileCache, &tileDecoder);
CGTileNullList tileList;
