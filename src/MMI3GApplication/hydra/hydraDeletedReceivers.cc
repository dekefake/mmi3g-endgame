/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fomit-frame-pointer */
/* asmtree-syms: _ZN24CHeapObjectInternalEventD2Ev=0x080b0e7c _ZTV12CHydraObject=0x093dc638 _ZN12CHydraObjectD0Ev=0x080b1bc8 _ZdlPv=0x0807e414 _ZN25CHeapObjectInternalEvent2D2Ev=0x080b0f6c _ZTV18CHydraObjectObject=0x093dc670 _ZN18CHydraObjectObjectD0Ev=0x080b1c54 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZTV25CHeapObjectInternalEvent3=0x093dd8ec _ZN25CHeapObjectInternalEvent3D0Ev=0x080b3b18 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV27CGResourceEventReceiverBase=0x093ddb48 _ZN27CGResourceEventReceiverBaseD0Ev=0x080b3ec0 _ZTV24CGLayerEventReceiverBase=0x093de274 _ZN24CGLayerEventReceiverBaseD0Ev=0x080b50e8 _ZN7CGLayerD2Ev=0x08c8722c _ZTV20CGClientSurfaceLayer=0x09809f58 _ZN20CGClientSurfaceLayerD0Ev=0x08c86bb8 _ZN18CAtlasAccessorBaseD2Ev=0x09246f88 _ZTV13CTileAccessor=0x099f15b0 _ZN13CTileAccessorD0Ev=0x0924682c _ZTV16CSurfaceAccessor=0x09a26c44 _ZN16CSurfaceAccessorD0Ev=0x093c2d80 _ZTV16CSceneryAccessor=0x09a26cdc _ZN16CSceneryAccessorD0Ev=0x093c2e98 _ZTV15CGRouteAccessor=0x09a26de8 _ZN15CGRouteAccessorD0Ev=0x093c2fe0 _ZTV14CImageAccessor=0x09a26e54 _ZN14CImageAccessorD0Ev=0x093c30b8 */

#pragma interface

class CHeapObjectInternalEvent {
public:
    virtual ~CHeapObjectInternalEvent();
};

class CHydraObject : public CHeapObjectInternalEvent {
public:
    virtual ~CHydraObject();
};

class CHeapObjectInternalEvent2 {
public:
    virtual ~CHeapObjectInternalEvent2();
};

class CHydraObjectObject : public CHeapObjectInternalEvent2 {
public:
    virtual ~CHydraObjectObject();
};

class CHBInternalEvent {
public:
    virtual ~CHBInternalEvent();
};

class CHeapObjectInternalEvent3 : public CHBInternalEvent {
public:
    virtual ~CHeapObjectInternalEvent3();
};

class CHBEventReceiver {
public:
    virtual ~CHBEventReceiver();
};

class CGResourceEventReceiverBase : public CHBEventReceiver {
public:
    virtual ~CGResourceEventReceiverBase();
};

class CGLayerEventReceiverBase : public CHBEventReceiver {
public:
    virtual ~CGLayerEventReceiverBase();
};

class CGLayer {
public:
    virtual ~CGLayer();
};

class CGClientSurfaceLayer : public CGLayer {
public:
    virtual ~CGClientSurfaceLayer();
};

class CAtlasAccessorBase {
public:
    virtual ~CAtlasAccessorBase();
};

class CTileAccessor : public CAtlasAccessorBase {
public:
    virtual ~CTileAccessor();
};

class CSurfaceAccessor : public CAtlasAccessorBase {
public:
    virtual ~CSurfaceAccessor();
};

class CSceneryAccessor : public CAtlasAccessorBase {
public:
    virtual ~CSceneryAccessor();
};

class CGRouteAccessor : public CAtlasAccessorBase {
public:
    virtual ~CGRouteAccessor();
};

class CImageAccessor : public CAtlasAccessorBase {
public:
    virtual ~CImageAccessor();
};

CHydraObject::~CHydraObject()
{
}

CHydraObjectObject::~CHydraObjectObject()
{
}

CHeapObjectInternalEvent3::~CHeapObjectInternalEvent3()
{
}

CGResourceEventReceiverBase::~CGResourceEventReceiverBase()
{
}

CGLayerEventReceiverBase::~CGLayerEventReceiverBase()
{
}

CGClientSurfaceLayer::~CGClientSurfaceLayer()
{
}

CTileAccessor::~CTileAccessor()
{
}

CSurfaceAccessor::~CSurfaceAccessor()
{
}

CSceneryAccessor::~CSceneryAccessor()
{
}

CGRouteAccessor::~CGRouteAccessor()
{
}

CImageAccessor::~CImageAccessor()
{
}
