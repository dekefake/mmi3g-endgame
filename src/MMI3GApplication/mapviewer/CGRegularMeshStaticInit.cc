/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_invalidMeshIndex=0x09353828 _GLOBAL__I_invalidMeshIndex=0x0935380c _Z41__static_initialization_and_destruction_0ii=0x09353744 _ZN11CGMeshIndexC1ERK14CGMeshPositioni=0x09352406 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 dumpCellContentTrace=0x09d8adac invalidMeshIndex=0x09d8ada0 triangulateEdgeFlipTrace=0x09d8adb8 triangulateTrace=0x09d8adc4 */
#include "CHBTraceInfo.h"

class CGMeshPosition {
public:
    CGMeshPosition(int x, int y) : m_x(x), m_y(y) {}

    int m_x;
    int m_y;
};

class CGMeshIndex {
public:
    CGMeshIndex(const CGMeshPosition &position, int index);

private:
    int m_data[3];
};

extern const char triangulateTraceName[] __asm__("s_09a1470c");
extern const char triangulateEdgeFlipTraceName[] __asm__("s_09a14740");
extern const char dumpCellContentTraceName[] __asm__("s_09a1477c");

CGMeshIndex invalidMeshIndex(CGMeshPosition(-1, -1), -1);
CHBTraceInfo triangulateTrace(triangulateTraceName);
CHBTraceInfo triangulateEdgeFlipTrace(triangulateEdgeFlipTraceName);
CHBTraceInfo dumpCellContentTrace(dumpCellContentTraceName);
