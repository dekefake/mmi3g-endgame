/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV11IGTileLayer=0x099fa934 _ZN11IGTileLayerD1Ev=0x09268380 _ZN11IGTileLayerD0Ev=0x09268398 _ZdlPv=0x0807e414 _ZTV18CIGTileLayerObject=0x099fa9a8 _ZN18CIGTileLayerObjectD1Ev=0x092683e4 _ZN18CIGTileLayerObjectD0Ev=0x092683fc _ZN18CIGTileLayerObjectD2Ev=0x092683b4 _ZTV13IGHydraClient=0x099fa9c0 _ZN13IGHydraClientD1Ev=0x09268448 _ZN13IGHydraClientD0Ev=0x09268460 _ZN13IGHydraClientD2Ev=0x09268430 */

#pragma interface

class CIGTileLayerObject {
public:
    virtual ~CIGTileLayerObject();
};

class IGHydraClient {
public:
    virtual ~IGHydraClient();
};

class IGTileLayer {
public:
    virtual ~IGTileLayer();
};

IGTileLayer::~IGTileLayer()
{
}

CIGTileLayerObject::~CIGTileLayerObject()
{
}

IGHydraClient::~IGHydraClient()
{
}
