/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls -Isrc/MMI3GApplication/event */
/* asmtree-syms: _ZN11CGTileAreasD1Ev=0x09323aec _ZN21CGSceneryImageManagerD1Ev=0x0936a1c4 _ZN22CGPolygonVertexObject2D2Ev=0x093c77b8 _ZN22CSceneryTileImagesBaseD1Ev=0x08d12ff8 _ZN23CGCityModelRendererBaseD1Ev=0x09364980 _ZN23CGCityModelRendererBaseD2Ev=0x09364a30 _ZN24CMapviewerObject5Member0D1Ev=0x09363004 _ZN24CMapviewerObject5Member2D1Ev=0x093648b0 _ZN24CMapviewerObject5Member4D1Ev=0x09362f80 _ZN24CMapviewerObject5Member6D1Ev=0x08d12eec _ZN8CHBEventD1Ev=0x08084844 _ZTV23CGCityModelRendererBase=0x09a177a8 _ZdlPv=0x0807e414 */
#pragma interface

#include "CHBEvent.h"

class CGPolygonVertexObject2 {
public:
    virtual ~CGPolygonVertexObject2();

    int m_4[8];
};

class CMapviewerObject5Member0 {
public:
    ~CMapviewerObject5Member0();

    int m_0[8];
};

class CGSceneryImageManager {
public:
    ~CGSceneryImageManager();

    int m_0[73];
};

class CMapviewerObject5Member2 {
public:
    ~CMapviewerObject5Member2();

    int m_0[10];
};

class CGTileAreas {
public:
    ~CGTileAreas();

    int m_0[7];
};

class CMapviewerObject5Member4 {
public:
    ~CMapviewerObject5Member4();

    int m_0[23];
};

class CMapviewerObject5Member6 {
public:
    ~CMapviewerObject5Member6();

    int m_0[4];
};

class CSceneryTileImagesBase {
public:
    ~CSceneryTileImagesBase();

    int m_0[4];
};

class CGCityModelRendererBase : public CGPolygonVertexObject2 {
public:
    virtual ~CGCityModelRendererBase();

private:
    CMapviewerObject5Member0 m_36;
    CGSceneryImageManager m_imageManager;
    CMapviewerObject5Member2 m_360;
    CGTileAreas m_tileAreas;
    CMapviewerObject5Member4 m_428;
    CHBEvent m_event;
    int m_pad[3];
    CMapviewerObject5Member6 m_552;
    CSceneryTileImagesBase m_tileImages;
    int m_584;
};

CGCityModelRendererBase::~CGCityModelRendererBase()
{
    m_584 = 0;
}
