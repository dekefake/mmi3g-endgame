/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV11IGTileLayer=0x099fa934 _ZN11IGTileLayerC2Ev=0x09268350 _ZN11IGTileLayerD2Ev=0x09268368 _ZTV13IGHydraClient=0x099fa9c0 _ZN13IGHydraClientC2Ev=0x09268418 */

#pragma interface

class IGHydraClient {
public:
    IGHydraClient();
    virtual ~IGHydraClient();
};

class IGTileLayer {
public:
    IGTileLayer();
    virtual ~IGTileLayer();
};

IGTileLayer::IGTileLayer()
{
}

IGTileLayer::~IGTileLayer()
{
}

IGHydraClient::IGHydraClient()
{
}
