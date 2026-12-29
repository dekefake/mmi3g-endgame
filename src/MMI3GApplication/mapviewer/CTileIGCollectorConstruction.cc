/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV11IGCollector=0x099f9114 _ZN11IGCollectorD1Ev=0x09262808 _ZN11IGCollectorD0Ev=0x09262820 _ZdlPv=0x0807e414 _ZTV11CTileObject=0x099f9174 _ZN13CTileAccessorD2Ev=0x092467f4 _ZN11CTileObjectD1Ev=0x09262860 _ZN11CTileObjectD0Ev=0x09262880 _ZTV16CTileIGTileLayer=0x099f9260 _ZN11IGTileLayerD2Ev=0x09268368 _ZN16CTileIGTileLayerD1Ev=0x09262a3c _ZN16CTileIGTileLayerD0Ev=0x09262a5c _ZTV17CTileTileJobEvent=0x099f9300 _ZN14CGTileJobEventD2Ev=0x092631a4 _ZN17CTileTileJobEventD1Ev=0x09263678 _ZN17CTileTileJobEventD0Ev=0x09263698 */

#pragma interface

class CGTileJobEvent {
public:
    virtual ~CGTileJobEvent();
};

class CTileAccessor {
public:
    virtual ~CTileAccessor();
};

class IGTileLayer {
public:
    virtual ~IGTileLayer();
};

class CTileIGTileLayer : public IGTileLayer {
public:
    virtual ~CTileIGTileLayer();
};

class CTileObject : public CTileAccessor {
public:
    virtual ~CTileObject();
};

class CTileTileJobEvent : public CGTileJobEvent {
public:
    virtual ~CTileTileJobEvent();
};

class IGCollector {
public:
    virtual ~IGCollector();
};

IGCollector::~IGCollector()
{
}

CTileObject::~CTileObject()
{
}

CTileIGTileLayer::~CTileIGTileLayer()
{
}

CTileTileJobEvent::~CTileTileJobEvent()
{
}
