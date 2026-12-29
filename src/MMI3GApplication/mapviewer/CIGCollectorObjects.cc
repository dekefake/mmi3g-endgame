/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV11CTileObject=0x099f9174 _ZN13CTileAccessorC2Ev=0x092467d8 _ZN11CTileObjectC1Ev=0x0926283c _ZTV12CIGCollector=0x099f9208 _ZN11IGCollectorC2Ev=0x092627d8 _ZN12CIGCollectorC1Ev=0x092628ac _ZTV16CTileIGTileLayer=0x099f9260 _ZN11IGTileLayerC2Ev=0x09268350 _ZN16CTileIGTileLayerC1Ev=0x09262a18 */

#pragma interface

class IGCollector {
public:
    IGCollector();
    virtual ~IGCollector();
};

class CIGCollector : public IGCollector {
public:
    CIGCollector();
    virtual ~CIGCollector();
};

class CTileAccessor {
public:
    CTileAccessor();
    virtual ~CTileAccessor();
};

class IGTileLayer {
public:
    IGTileLayer();
    virtual ~IGTileLayer();
};

class CTileIGTileLayer : public IGTileLayer {
public:
    CTileIGTileLayer();
    virtual ~CTileIGTileLayer();
};

class CTileObject : public CTileAccessor {
public:
    CTileObject();
    virtual ~CTileObject();
};

CTileObject::CTileObject()
{
}

CIGCollector::CIGCollector()
{
}

CTileIGTileLayer::CTileIGTileLayer()
{
}
