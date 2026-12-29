/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
struct SDebugCommand;
struct SDebugArgument;
struct SDebugResult;

void readArgument(const SDebugCommand *command, const SDebugArgument *argument, int *value) __asm__("FUN_0807c07c");
void setResult(const SDebugCommand *command, const SDebugResult *result, int value) __asm__("FUN_0807c330");

extern const SDebugCommand setRouteBrunnelEnabledCommand __asm__("d_09d88f70");
extern const SDebugArgument setRouteBrunnelEnabledArgument __asm__("d_09d88f60");
extern const SDebugResult setRouteBrunnelEnabledPrevious __asm__("d_09d88f58");
extern int brunnelRouteEnabled __asm__("d_09a5f304");
extern const SDebugCommand globeSetDbgFlagsCommand __asm__("d_09d89c18");
extern const SDebugArgument globeSetDbgFlagsArgument __asm__("d_09d89c08");
extern const SDebugResult globeSetDbgFlagsPrevious __asm__("d_09d89c00");
extern int globeRenderOptions __asm__("d_09a5f64c");
extern const SDebugCommand mapViewer3DSetDbgFlagsCommand __asm__("d_09d89f58");
extern const SDebugArgument mapViewer3DSetDbgFlagsArgument __asm__("d_09d89f48");
extern const SDebugResult mapViewer3DSetDbgFlagsPrevious __asm__("d_09d89f40");
extern int terrainOptions __asm__("d_09a5f67c");
extern const SDebugCommand mapViewer3DSetDepthOffsetCommand __asm__("d_09d89f24");
extern const SDebugArgument mapViewer3DSetDepthOffsetArgument __asm__("d_09d89f14");
extern const SDebugResult mapViewer3DSetDepthOffsetPrevious __asm__("d_09d89f0c");
extern int screenFaceDepth3D __asm__("d_09a5f678");
extern const SDebugCommand mapViewer25D2SetDbgFlagsCommand __asm__("d_09d8a1c8");
extern const SDebugArgument mapViewer25D2SetDbgFlagsArgument __asm__("d_09d8a1b8");
extern const SDebugResult mapViewer25D2SetDbgFlagsPrevious __asm__("d_09d8a1b0");
extern int tileRendererFlags __asm__("d_09a5f684");
extern const SDebugCommand mapViewer25DSetDbgFlagsCommand __asm__("d_09d8a2c4");
extern const SDebugArgument mapViewer25DSetDbgFlagsArgument __asm__("d_09d8a2b4");
extern const SDebugResult mapViewer25DSetDbgFlagsPrevious __asm__("d_09d8a2ac");
extern int rendererFlags25D __asm__("d_09a5f68c");
extern const SDebugCommand mapViewer25DSetDepthOffsetCommand __asm__("d_09d8a290");
extern const SDebugArgument mapViewer25DSetDepthOffsetArgument __asm__("d_09d8a280");
extern const SDebugResult mapViewer25DSetDepthOffsetPrevious __asm__("d_09d8a278");
extern int screenFaceDepth25D __asm__("d_09a5f688");
extern const SDebugCommand setNamingFlagsCommand __asm__("d_09d8a6f0");
extern const SDebugArgument setNamingFlagsArgument __asm__("d_09d8a6e0");
extern const SDebugResult setNamingFlagsPrevious __asm__("d_09d8a6d8");
extern int namingFlags __asm__("d_09a5f700");

int debugSetRouteBrunnelEnabled() __asm__("FUN_092a627c");
int debugSetRouteBrunnelEnabled()
{
    int value;
    readArgument(&setRouteBrunnelEnabledCommand, &setRouteBrunnelEnabledArgument, &value);
    int previous = brunnelRouteEnabled;
    brunnelRouteEnabled = value;
    setResult(&setRouteBrunnelEnabledCommand, &setRouteBrunnelEnabledPrevious, previous);
    return 0;
}

int debugGlobeSetDbgFlags() __asm__("FUN_092e2260");
int debugGlobeSetDbgFlags()
{
    int value;
    readArgument(&globeSetDbgFlagsCommand, &globeSetDbgFlagsArgument, &value);
    int previous = globeRenderOptions;
    globeRenderOptions = value;
    setResult(&globeSetDbgFlagsCommand, &globeSetDbgFlagsPrevious, previous);
    return 0;
}

int debugMapViewer3DSetDbgFlags() __asm__("FUN_092f6ed4");
int debugMapViewer3DSetDbgFlags()
{
    int value;
    readArgument(&mapViewer3DSetDbgFlagsCommand, &mapViewer3DSetDbgFlagsArgument, &value);
    int previous = terrainOptions;
    terrainOptions = value;
    setResult(&mapViewer3DSetDbgFlagsCommand, &mapViewer3DSetDbgFlagsPrevious, previous);
    return 0;
}

int debugMapViewer3DSetDepthOffset() __asm__("FUN_092f6f20");
int debugMapViewer3DSetDepthOffset()
{
    int value;
    readArgument(&mapViewer3DSetDepthOffsetCommand, &mapViewer3DSetDepthOffsetArgument, &value);
    int previous = screenFaceDepth3D;
    screenFaceDepth3D = value;
    setResult(&mapViewer3DSetDepthOffsetCommand, &mapViewer3DSetDepthOffsetPrevious, previous);
    return 0;
}

int debugMapViewer25D2SetDbgFlags() __asm__("FUN_09307a34");
int debugMapViewer25D2SetDbgFlags()
{
    int value;
    readArgument(&mapViewer25D2SetDbgFlagsCommand, &mapViewer25D2SetDbgFlagsArgument, &value);
    int previous = tileRendererFlags;
    tileRendererFlags = value;
    setResult(&mapViewer25D2SetDbgFlagsCommand, &mapViewer25D2SetDbgFlagsPrevious, previous);
    return 0;
}

int debugMapViewer25DSetDbgFlags() __asm__("FUN_0930d828");
int debugMapViewer25DSetDbgFlags()
{
    int value;
    readArgument(&mapViewer25DSetDbgFlagsCommand, &mapViewer25DSetDbgFlagsArgument, &value);
    int previous = rendererFlags25D;
    rendererFlags25D = value;
    setResult(&mapViewer25DSetDbgFlagsCommand, &mapViewer25DSetDbgFlagsPrevious, previous);
    return 0;
}

int debugMapViewer25DSetDepthOffset() __asm__("FUN_0930d874");
int debugMapViewer25DSetDepthOffset()
{
    int value;
    readArgument(&mapViewer25DSetDepthOffsetCommand, &mapViewer25DSetDepthOffsetArgument, &value);
    int previous = screenFaceDepth25D;
    screenFaceDepth25D = value;
    setResult(&mapViewer25DSetDepthOffsetCommand, &mapViewer25DSetDepthOffsetPrevious, previous);
    return 0;
}

int debugSetNamingFlags() __asm__("FUN_09326db8");
int debugSetNamingFlags()
{
    int value;
    readArgument(&setNamingFlagsCommand, &setNamingFlagsArgument, &value);
    int previous = namingFlags;
    namingFlags = value;
    setResult(&setNamingFlagsCommand, &setNamingFlagsPrevious, previous);
    return 0;
}
