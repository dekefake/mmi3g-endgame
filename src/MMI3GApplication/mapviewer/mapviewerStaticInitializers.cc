/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBStaticInit.h"

extern CHBTraceInfo s_NG3DDumpSurfacesTrace __asm__("d_09d83740");
extern const char s_NG3DDumpSurfacesTraceName[] __asm__("s_099f7558");
extern CHBTraceInfo s_NG3DDumpSurfacesTrace2 __asm__("d_09d83734");
extern const char s_NG3DDumpSurfacesTrace2Name[] __asm__("s_099f7584");
void initializeNG3DDumpSurfacesStatics(int initialize, int priority) __asm__("FUN_0925a11c");

void initializeNG3DDumpSurfacesStatics(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        construct(s_NG3DDumpSurfacesTrace, s_NG3DDumpSurfacesTraceName);
    if (int c = g)
        construct(s_NG3DDumpSurfacesTrace2, s_NG3DDumpSurfacesTrace2Name);
    g = priority == k && initialize == 0;
    if (int c = g)
        destroy(s_NG3DDumpSurfacesTrace2);
    if (int c = g)
        destroy(s_NG3DDumpSurfacesTrace);
}

extern CHBTraceInfo s_CGNavRangeUpdateProcessEventTrace __asm__("d_09d83ab0");
extern const char s_CGNavRangeUpdateProcessEventTraceName[] __asm__("s_099f9620");
extern CHBTraceInfo s_CGNavRangeUpdateProcessEventTrace2 __asm__("d_09d83aa4");
extern const char s_CGNavRangeUpdateProcessEventTrace2Name[] __asm__("s_099f9658");
void initializeCGNavRangeUpdateProcessEventStatics(int initialize, int priority) __asm__("FUN_09263a18");

void initializeCGNavRangeUpdateProcessEventStatics(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        construct(s_CGNavRangeUpdateProcessEventTrace, s_CGNavRangeUpdateProcessEventTraceName);
    if (int c = g)
        construct(s_CGNavRangeUpdateProcessEventTrace2, s_CGNavRangeUpdateProcessEventTrace2Name);
    g = priority == k && initialize == 0;
    if (int c = g)
        destroy(s_CGNavRangeUpdateProcessEventTrace2);
    if (int c = g)
        destroy(s_CGNavRangeUpdateProcessEventTrace);
}

extern CHBTraceInfo s_CGTileUpdateCGTileUpdateTrace __asm__("d_09d83c10");
extern const char s_CGTileUpdateCGTileUpdateTraceName[] __asm__("s_099faafc");
extern CHBTraceInfo s_CGTileUpdateCGTileUpdateTrace2 __asm__("d_09d83c04");
extern const char s_CGTileUpdateCGTileUpdateTrace2Name[] __asm__("s_099fab30");
void initializeCGTileUpdateCGTileUpdateStatics(int initialize, int priority) __asm__("FUN_09268730");

void initializeCGTileUpdateCGTileUpdateStatics(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        construct(s_CGTileUpdateCGTileUpdateTrace, s_CGTileUpdateCGTileUpdateTraceName);
    if (int c = g)
        construct(s_CGTileUpdateCGTileUpdateTrace2, s_CGTileUpdateCGTileUpdateTrace2Name);
    g = priority == k && initialize == 0;
    if (int c = g)
        destroy(s_CGTileUpdateCGTileUpdateTrace2);
    if (int c = g)
        destroy(s_CGTileUpdateCGTileUpdateTrace);
}

extern CHBTraceInfo s_CGMapStyleStreetSignHandlerInitTrace __asm__("d_09d85670");
extern const char s_CGMapStyleStreetSignHandlerInitTraceName[] __asm__("s_099fc388");
extern CHBTraceInfo s_CGMapStyleStreetSignHandlerInitTrace2 __asm__("d_09d85664");
extern const char s_CGMapStyleStreetSignHandlerInitTrace2Name[] __asm__("s_099fc3c4");
void initializeCGMapStyleStreetSignHandlerInitStatics(int initialize, int priority) __asm__("FUN_09271ed4");

void initializeCGMapStyleStreetSignHandlerInitStatics(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        construct(s_CGMapStyleStreetSignHandlerInitTrace, s_CGMapStyleStreetSignHandlerInitTraceName);
    if (int c = g)
        construct(s_CGMapStyleStreetSignHandlerInitTrace2, s_CGMapStyleStreetSignHandlerInitTrace2Name);
    g = priority == k && initialize == 0;
    if (int c = g)
        destroy(s_CGMapStyleStreetSignHandlerInitTrace2);
    if (int c = g)
        destroy(s_CGMapStyleStreetSignHandlerInitTrace);
}

extern CHBTraceInfo s_CGMapStyleAreaHandlerGetAreaStyleTrace __asm__("d_09d85688");
extern const char s_CGMapStyleAreaHandlerGetAreaStyleTraceName[] __asm__("s_099fc490");
extern CHBTraceInfo s_CGMapStyleAreaHandlerGetAreaStyleTrace2 __asm__("d_09d8567c");
extern const char s_CGMapStyleAreaHandlerGetAreaStyleTrace2Name[] __asm__("s_099fc4d0");
void initializeCGMapStyleAreaHandlerGetAreaStyleStatics(int initialize, int priority) __asm__("FUN_092725dc");

void initializeCGMapStyleAreaHandlerGetAreaStyleStatics(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        construct(s_CGMapStyleAreaHandlerGetAreaStyleTrace, s_CGMapStyleAreaHandlerGetAreaStyleTraceName);
    if (int c = g)
        construct(s_CGMapStyleAreaHandlerGetAreaStyleTrace2, s_CGMapStyleAreaHandlerGetAreaStyleTrace2Name);
    g = priority == k && initialize == 0;
    if (int c = g)
        destroy(s_CGMapStyleAreaHandlerGetAreaStyleTrace2);
    if (int c = g)
        destroy(s_CGMapStyleAreaHandlerGetAreaStyleTrace);
}

extern CHBTraceInfo s_CGSkyRendererRenderWallTrace __asm__("d_09d89d1c");
extern const char s_CGSkyRendererRenderWallTraceName[] __asm__("s_09a09f44");
extern CHBTraceInfo s_CGSkyRendererRenderWallTrace2 __asm__("d_09d89d10");
extern const char s_CGSkyRendererRenderWallTrace2Name[] __asm__("s_09a09f78");
void initializeCGSkyRendererRenderWallStatics(int initialize, int priority) __asm__("FUN_092ee57c");

void initializeCGSkyRendererRenderWallStatics(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        construct(s_CGSkyRendererRenderWallTrace, s_CGSkyRendererRenderWallTraceName);
    if (int c = g)
        construct(s_CGSkyRendererRenderWallTrace2, s_CGSkyRendererRenderWallTrace2Name);
    g = priority == k && initialize == 0;
    if (int c = g)
        destroy(s_CGSkyRendererRenderWallTrace2);
    if (int c = g)
        destroy(s_CGSkyRendererRenderWallTrace);
}

extern CHBTraceInfo s_CGRCameraRecalcMatricesAndWorldRectTrace __asm__("d_09d8a844");
extern const char s_CGRCameraRecalcMatricesAndWorldRectTraceName[] __asm__("s_09a0f900");
extern CHBTraceInfo s_CGRCameraRecalcMatricesAndWorldRectTrace2 __asm__("d_09d8a838");
extern const char s_CGRCameraRecalcMatricesAndWorldRectTrace2Name[] __asm__("s_09a0f940");
void initializeCGRCameraRecalcMatricesAndWorldRectStatics(int initialize, int priority) __asm__("FUN_093365bc");

void initializeCGRCameraRecalcMatricesAndWorldRectStatics(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        construct(s_CGRCameraRecalcMatricesAndWorldRectTrace, s_CGRCameraRecalcMatricesAndWorldRectTraceName);
    if (int c = g)
        construct(s_CGRCameraRecalcMatricesAndWorldRectTrace2, s_CGRCameraRecalcMatricesAndWorldRectTrace2Name);
    g = priority == k && initialize == 0;
    if (int c = g)
        destroy(s_CGRCameraRecalcMatricesAndWorldRectTrace2);
    if (int c = g)
        destroy(s_CGRCameraRecalcMatricesAndWorldRectTrace);
}

extern CHBTraceInfo s_CGMapHydraClientProcessEventTrace __asm__("d_09d8ac44");
extern const char s_CGMapHydraClientProcessEventTraceName[] __asm__("s_09a13600");
extern CHBTraceInfo s_CGMapHydraClientProcessEventTrace2 __asm__("d_09d8ac38");
extern const char s_CGMapHydraClientProcessEventTrace2Name[] __asm__("s_09a13638");
void initializeCGMapHydraClientProcessEventStatics(int initialize, int priority) __asm__("FUN_093494a0");

void initializeCGMapHydraClientProcessEventStatics(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        construct(s_CGMapHydraClientProcessEventTrace, s_CGMapHydraClientProcessEventTraceName);
    if (int c = g)
        construct(s_CGMapHydraClientProcessEventTrace2, s_CGMapHydraClientProcessEventTrace2Name);
    g = priority == k && initialize == 0;
    if (int c = g)
        destroy(s_CGMapHydraClientProcessEventTrace2);
    if (int c = g)
        destroy(s_CGMapHydraClientProcessEventTrace);
}

extern CHBTraceInfo s_CGSoarTerrainProxyProcessEventTrace __asm__("d_09d8addc");
extern const char s_CGSoarTerrainProxyProcessEventTraceName[] __asm__("s_09a14ae8");
extern CHBTraceInfo s_CGSoarTerrainProxyProcessEventTrace2 __asm__("d_09d8add0");
extern const char s_CGSoarTerrainProxyProcessEventTrace2Name[] __asm__("s_09a14b24");
void initializeCGSoarTerrainProxyProcessEventStatics(int initialize, int priority) __asm__("FUN_09353f00");

void initializeCGSoarTerrainProxyProcessEventStatics(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        construct(s_CGSoarTerrainProxyProcessEventTrace, s_CGSoarTerrainProxyProcessEventTraceName);
    if (int c = g)
        construct(s_CGSoarTerrainProxyProcessEventTrace2, s_CGSoarTerrainProxyProcessEventTrace2Name);
    g = priority == k && initialize == 0;
    if (int c = g)
        destroy(s_CGSoarTerrainProxyProcessEventTrace2);
    if (int c = g)
        destroy(s_CGSoarTerrainProxyProcessEventTrace);
}

extern CHBTraceInfo s_CGInterleavedSoarTerrainFillArrayTrace __asm__("d_09d8adf4");
extern const char s_CGInterleavedSoarTerrainFillArrayTraceName[] __asm__("s_09a14dfc");
extern CHBTraceInfo s_CGInterleavedSoarTerrainFillArrayTrace2 __asm__("d_09d8ade8");
extern const char s_CGInterleavedSoarTerrainFillArrayTrace2Name[] __asm__("s_09a14e38");
void initializeCGInterleavedSoarTerrainFillArrayStatics(int initialize, int priority) __asm__("FUN_09355c8c");

void initializeCGInterleavedSoarTerrainFillArrayStatics(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        construct(s_CGInterleavedSoarTerrainFillArrayTrace, s_CGInterleavedSoarTerrainFillArrayTraceName);
    if (int c = g)
        construct(s_CGInterleavedSoarTerrainFillArrayTrace2, s_CGInterleavedSoarTerrainFillArrayTrace2Name);
    g = priority == k && initialize == 0;
    if (int c = g)
        destroy(s_CGInterleavedSoarTerrainFillArrayTrace2);
    if (int c = g)
        destroy(s_CGInterleavedSoarTerrainFillArrayTrace);
}

extern CHBTraceInfo s_CGMapTransitionProfileLinearNotifyInitTrace __asm__("d_09d8be1c");
extern const char s_CGMapTransitionProfileLinearNotifyInitTraceName[] __asm__("s_09a1714c");
extern CHBTraceInfo s_CGMapTransitionProfileLinearNotifyInitTrace2 __asm__("d_09d8be10");
extern const char s_CGMapTransitionProfileLinearNotifyInitTrace2Name[] __asm__("s_09a1718c");
void initializeCGMapTransitionProfileLinearNotifyInitStatics(int initialize, int priority) __asm__("FUN_0935f650");

void initializeCGMapTransitionProfileLinearNotifyInitStatics(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        construct(s_CGMapTransitionProfileLinearNotifyInitTrace, s_CGMapTransitionProfileLinearNotifyInitTraceName);
    if (int c = g)
        construct(s_CGMapTransitionProfileLinearNotifyInitTrace2, s_CGMapTransitionProfileLinearNotifyInitTrace2Name);
    g = priority == k && initialize == 0;
    if (int c = g)
        destroy(s_CGMapTransitionProfileLinearNotifyInitTrace2);
    if (int c = g)
        destroy(s_CGMapTransitionProfileLinearNotifyInitTrace);
}

extern CHBTraceInfo s_CGIstanbulInterfaceDrawLineTrace __asm__("d_09da9cf4");
extern const char s_CGIstanbulInterfaceDrawLineTraceName[] __asm__("s_09a27558");
extern CHBTraceInfo s_CGIstanbulInterfaceDrawLineTrace2 __asm__("d_09da9ce8");
extern const char s_CGIstanbulInterfaceDrawLineTrace2Name[] __asm__("s_09a27590");
void initializeCGIstanbulInterfaceDrawLineStatics(int initialize, int priority) __asm__("FUN_093c5434");

void initializeCGIstanbulInterfaceDrawLineStatics(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        construct(s_CGIstanbulInterfaceDrawLineTrace, s_CGIstanbulInterfaceDrawLineTraceName);
    if (int c = g)
        construct(s_CGIstanbulInterfaceDrawLineTrace2, s_CGIstanbulInterfaceDrawLineTrace2Name);
    g = priority == k && initialize == 0;
    if (int c = g)
        destroy(s_CGIstanbulInterfaceDrawLineTrace2);
    if (int c = g)
        destroy(s_CGIstanbulInterfaceDrawLineTrace);
}
