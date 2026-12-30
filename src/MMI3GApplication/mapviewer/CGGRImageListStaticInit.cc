/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_setStatusDrawTrace=0x08d0f138 _GLOBAL__I_setStatusDrawTrace=0x08d0f11c _Z41__static_initialization_and_destruction_0ii=0x08d0f024 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN13CGTextureListD1Ev=0x08d0b584 _ZN15CGBatchRendererD1Ev=0x08d10a5c _ZN18CGTextureAllocatorC1Ei=0x08d0b5ac _ZN18CGSurfaceAllocatorC1Ei=0x08d11400 _ZN19CGSharedSurfaceListD1Ev=0x08d0effc imageList=0x09d0cb28 renderTrace=0x09d0cb2c setStatusDrawTrace=0x09d0cb38 surfaceAllocator=0x09d0cb10 textureAllocator=0x09d0cacc */
#include "CHBTraceInfo.h"

class CGSharedSurfaceList {
public:
    ~CGSharedSurfaceList();

private:
    int m_data[4];
};

class CGSurfaceAllocator {
public:
    CGSurfaceAllocator(int size);

private:
    int m_surfaceSize;
    CGSharedSurfaceList m_surfaces;
    int m_configuration;
};

class CGTextureList {
public:
    ~CGTextureList();

private:
    int m_data[4];
};

class CGBatchRenderer {
public:
    ~CGBatchRenderer();

private:
    int m_data[11];
};

class CGTextureAllocator {
public:
    CGTextureAllocator(int size);

private:
    int m_textureSize;
    CGTextureList m_textures;
    int m_configuration;
    CGBatchRenderer m_batchRenderer;
};

extern const char setStatusDrawTraceName[] __asm__("s_0983000c");
extern const char renderTraceName[] __asm__("s_09830040");

CHBTraceInfo setStatusDrawTrace(setStatusDrawTraceName);
CHBTraceInfo renderTrace(renderTraceName);
int imageList;
CGSurfaceAllocator surfaceAllocator(1024);
CGTextureAllocator textureAllocator(1024);
