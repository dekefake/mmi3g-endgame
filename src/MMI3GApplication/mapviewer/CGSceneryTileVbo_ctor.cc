/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CGSceneryTileC2Ev=0x0936d444 _ZN16CGSceneryTileVboC1Ev=0x0936a5b4 _ZN7CHBListI19CGSceneryBufferPartEC1Ev=0x0936a3d8 _ZTV16CGSceneryTileVbo=0x09a183c0 _ZdaPv=0x0807e79c */
#pragma interface

class CGSceneryTile {
public:
    CGSceneryTile();
    virtual void vf00();

    int m_4[144];
};

#include "CHBList.h"

struct CGSceneryBufferPart {
    int m_0[2];
};

template <> CHBList<CGSceneryBufferPart>::CHBList();

class CGSceneryTileVbo : public CGSceneryTile {
public:
    CGSceneryTileVbo();

private:
    CHBList<CGSceneryBufferPart> m_parts;
    int m_600;
    int m_604;
};

CGSceneryTileVbo::CGSceneryTileVbo() : m_604(0)
{
}
