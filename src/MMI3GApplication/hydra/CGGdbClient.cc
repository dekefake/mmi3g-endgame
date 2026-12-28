/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer -fcheck-new -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/hydra */
/* asmtree-syms: _ZN16CGdbTileAccessorC1EPKvS1_=0x0924b6b4 _ZN21CGdbRouteTileAccessorC1EPKvS1_S1_S1_=0x0924d734 _ZN17CGdbRouteAccessorC1EPKv=0x0924f074 _Znwj=0x0807e738 _ZN23CGdbTileAccessorFactory6createERK17SGSingleContainerPv=0x09245bd8 _ZN28CGdbRouteTileAccessorFactory6createERK17SGSingleContainerPv=0x09245c24 _ZN24CGdbRouteAccessorFactory6createERK17SGSingleContainerPv=0x09245c7c _ZTV23CGdbTileAccessorFactory=0x099f0c00 _ZTV28CGdbRouteTileAccessorFactory=0x099f0c14 _ZTV24CGdbRouteAccessorFactory=0x099f0c28 */
#include "CGClientAccessorFactories.h"

class CGdbTileAccessor : public CGClientAccessor {
public:
    CGdbTileAccessor(const void *tile, const void *elements);

private:
    int m_8[3];
};

class CGdbRouteTileAccessor : public CGClientAccessor {
public:
    CGdbRouteTileAccessor(const void *tile, const void *attributes, const void *routeTile, const void *elements);

private:
    int m_8[5];
};

class CGdbRouteAccessor : public CGClientAccessor {
public:
    CGdbRouteAccessor(const void *route);

private:
    int m_8;
};

extern const CGnTraceContext traceInitialize __asm__("d_099f0ec4");
extern const char s_tileNotNull[] __asm__("s_099f0cb8");
extern const char s_noTile[] __asm__("s_099f0cd8");
extern const char s_routeTileNotNull[] __asm__("s_099f0d38");
extern const char s_noRouteTile[] __asm__("s_099f0d04");
extern const char s_routeNotNull[] __asm__("s_099f0d8c");
extern const char s_noRoute[] __asm__("s_099f0d5c");

CGClientAccessor *CGdbTileAccessorFactory::create(const SGSingleContainer &container, void *memory)
{
    if (container.m_type != ContainerGdbTile)
        return 0;
    CGnTraceNull trace;
    const char *data = static_cast<const char *>(memory);
    return new CGdbTileAccessor(data + container.m_offset, data + container.m_layer);
}

CGClientAccessor *CGdbRouteTileAccessorFactory::create(const SGSingleContainer &container, void *memory)
{
    if (container.m_type != ContainerGdbRouteTile)
        return 0;
    CGnTraceNull trace;
    const char *data = static_cast<const char *>(memory);
    return new CGdbRouteTileAccessor(data + container.m_offset, data + container.m_routeOffsets.m_attributes,
                                     data + container.m_routeOffsets.m_routeTile, data + container.m_size);
}

CGClientAccessor *CGdbRouteAccessorFactory::create(const SGSingleContainer &container, void *memory)
{
    if (container.m_type != ContainerGdbRoute)
        return 0;
    CGnTraceNull trace;
    const char *data = static_cast<const char *>(memory);
    return new CGdbRouteAccessor(data + container.m_offset);
}

void initializeGdbClient(CGClient &client) __asm__("FUN_09245aa0");
void initializeGdbClient(CGClient &client)
{
    CGnTraceScope trace(&traceInitialize);
    CGdbTileAccessorFactory *tileFactory = new CGdbTileAccessorFactory;
    if (tileFactory)
        client.registerAccessorFactory(ContainerGdbTile, tileFactory);
    else
        GN_ASSERT(&traceInitialize, GnError, 52, s_tileNotNull, (s_noTile));

    CGdbRouteTileAccessorFactory *routeTileFactory = new CGdbRouteTileAccessorFactory;
    if (routeTileFactory)
        client.registerAccessorFactory(ContainerGdbRouteTile, routeTileFactory);
    else
        GN_ASSERT(&traceInitialize, GnError, 63, s_routeTileNotNull, (s_noRouteTile));

    CGdbRouteAccessorFactory *routeFactory = new CGdbRouteAccessorFactory;
    if (routeFactory)
        client.registerAccessorFactory(ContainerGdbRoute, routeFactory);
    else
        GN_ASSERT(&traceInitialize, GnError, 74, s_routeNotNull, (s_noRoute));
}
