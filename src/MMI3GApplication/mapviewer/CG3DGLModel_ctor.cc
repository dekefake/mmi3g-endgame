/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CG3DGLModelC1EPKci=0x092abf0c _ZN14CGGLModelPartsC1Ei=0x092a96e8 _ZN14CGModelVectorsC1Ei=0x0929ffdc _ZN7CHBListIiEC1Ev=0x08099b5c _ZdaPv=0x0807e79c */
#include "CHBList.h"

class CGVertexBufferManager;

class CGGLModelParts {
public:
    CGGLModelParts(int capacity);

    int m_0[26];
};

class CGModelVectors {
public:
    CGModelVectors(int capacity);

    int m_0[6];
};

template <> CHBList<int>::CHBList();

class CG3DGLModel {
public:
    CG3DGLModel(const char *data, int size);
    void updateOutlines() __asm__("FUN_092aa284");
    void load(const char *data, int size) __asm__("FUN_092abb48");

private:
    CGGLModelParts m_parts;
    CGModelVectors m_shadow;
    CHBList<int> m_partBuffers;
    CHBList<int> m_outlineBuffers;
    CGVertexBufferManager *m_buffers;
};

CG3DGLModel::CG3DGLModel(const char *data, int size) : m_parts(0), m_shadow(0), m_buffers(0)
{
    load(data, size);
    updateOutlines();
}
