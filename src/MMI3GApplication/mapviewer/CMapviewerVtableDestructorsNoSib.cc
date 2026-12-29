/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZTV17COnOffOwnerObject=0x09805ec8 _ZN23CSharedKeyEventReceiverD2Ev=0x0809227c _ZN17COnOffOwnerObjectD1Ev=0x08c73fec _ZTV16COnOffPowerOwner=0x09805edc _ZN27CQueueNotifierEventReceiverD2Ev=0x0806c064 _ZN16COnOffPowerOwnerD1Ev=0x08c7406c _ZTV18COnOffDisplayOwner=0x09805ef0 _ZN17CNavEventReceiverD2Ev=0x08092668 _ZN18COnOffDisplayOwnerD1Ev=0x08c740ec _ZTV16COnOffAudioOwner=0x09805f04 _ZN31CComponentLoadedV2EventReceiverD2Ev=0x08092af0 _ZN16COnOffAudioOwnerD1Ev=0x08c7416c _ZTV20CGMapStyleImageCache=0x099fab80 _ZN10CGMapStyleD2Ev=0x0926b9e4 _ZN20CGMapStyleImageCacheD1Ev=0x092688d0 _ZTV16CGMapStyleStreet=0x099fadfc _ZN16CGMapStyleStreetD1Ev=0x09269984 _ZTV15CGMapStyleTrail=0x099fc198 _ZN15CGMapStyleTrailD1Ev=0x092712ac _ZTV18CGMapStyleManeuver=0x099fc7e0 _ZN18CGMapStyleManeuverD1Ev=0x09273770 _ZTV19CGMapStyleTopTarget=0x099fc970 _ZN15CGMapStylePointD2Ev=0x0927ccb8 _ZN19CGMapStyleTopTargetD1Ev=0x09275684 _ZTV19CGMapStyleEventLine=0x099fca80 _ZN19CGMapStyleEventLineD1Ev=0x09275d80 _ZTV14CGMapStyleCity=0x099fcaec _ZN14CGMapStyleCityD1Ev=0x09277508 _ZTV20CGMapStyleStreetSign=0x099fcee0 _ZN20CGMapStyleStreetSignD1Ev=0x0927b10c _ZTV21CGMapStyleRouteTraces=0x099fcf30 _ZN21CGMapStyleRouteTracesD1Ev=0x0927b9d8 _ZTV14CGMapStyleArea=0x099fd584 _ZN14CGMapStyleAreaD1Ev=0x0927d45c _ZTV18CGGRBitmapInstance=0x09a0dbe8 _ZN22CGGRBitmapInstanceBaseD2Ev=0x0931eb08 _ZN18CGGRBitmapInstanceD1Ev=0x0931e768 _ZTV14CGMapRenderJob=0x09a0faf0 _ZN20CBrowserMountJobBaseD2Ev=0x08c78064 _ZN14CGMapRenderJobD1Ev=0x09336ec8 _ZTV12CGTmcService=0x09a146a0 _ZN23CGTmcCentralBuilderBaseD2Ev=0x080deedc _ZN12CGTmcServiceD1Ev=0x09352374 _ZTV23CGCityModelRendererBase=0x09a177a8 _ZN32CGCityModelRendererBasePartGammaD1Ev=0x09363004 _ZN32CGCityModelRendererBasePartDeltaD1Ev=0x0936a1c4 _ZN34CGCityModelRendererBasePartEpsilonD1Ev=0x093648b0 _ZN31CGCityModelRendererBasePartZetaD1Ev=0x09323aec _ZN30CGCityModelRendererBasePartEtaD1Ev=0x09362f80 _ZN32CGCityModelRendererBasePartThetaD1Ev=0x08084844 _ZN31CGCityModelRendererBasePartIotaD1Ev=0x08d12eec _ZN32CGCityModelRendererBasePartKappaD1Ev=0x08d12ff8 _ZN27CGCityModelRendererBaseBaseD2Ev=0x093c77b8 _ZN23CGCityModelRendererBaseD1Ev=0x09364980 */
#pragma interface

class CSharedKeyEventReceiver {
public:
    virtual ~CSharedKeyEventReceiver();
};

class COnOffOwnerObject : public CSharedKeyEventReceiver {
public:
    virtual ~COnOffOwnerObject();

protected:
    int m_pad0[3];
    int m_16;
};

class CQueueNotifierEventReceiver {
public:
    virtual ~CQueueNotifierEventReceiver();
};

class COnOffPowerOwner : public CQueueNotifierEventReceiver {
public:
    virtual ~COnOffPowerOwner();

protected:
    int m_pad0[3];
    int m_16;
};

class CNavEventReceiver {
public:
    virtual ~CNavEventReceiver();
};

class COnOffDisplayOwner : public CNavEventReceiver {
public:
    virtual ~COnOffDisplayOwner();

protected:
    int m_pad0[3];
    int m_16;
};

class CComponentLoadedV2EventReceiver {
public:
    virtual ~CComponentLoadedV2EventReceiver();
};

class COnOffAudioOwner : public CComponentLoadedV2EventReceiver {
public:
    virtual ~COnOffAudioOwner();

protected:
    int m_pad0[3];
    int m_16;
};

class CGMapStyle {
public:
    virtual ~CGMapStyle();
};

class CGMapStyleImageCache : public CGMapStyle {
public:
    virtual ~CGMapStyleImageCache();

protected:
    int m_pad0[2];
    int m_12;
    int m_pad1;
    int m_20;
};

class CGMapStyleStreet : public CGMapStyle {
public:
    virtual ~CGMapStyleStreet();

protected:
    int m_pad0[4];
    int m_20;
    int m_24;
    int m_pad1;
    int m_32;
    int m_36;
    int m_pad2;
    int m_44;
    int m_48;
    int m_pad3;
    int m_56;
    int m_60;
};

class CGMapStyleTrail : public CGMapStyle {
public:
    virtual ~CGMapStyleTrail();

protected:
    int m_pad0[8];
    int m_36;
    int m_40;
};

class CGMapStyleManeuver : public CGMapStyle {
public:
    virtual ~CGMapStyleManeuver();

protected:
    int m_pad0[4];
    int m_20;
    int m_24;
    int m_28;
};

class CGMapStylePoint {
public:
    virtual ~CGMapStylePoint();
};

class CGMapStyleTopTarget : public CGMapStylePoint {
public:
    virtual ~CGMapStyleTopTarget();

protected:
    int m_pad0[3];
    int m_16;
    int m_20;
};

class CGMapStyleEventLine : public CGMapStylePoint {
public:
    virtual ~CGMapStyleEventLine();

protected:
    int m_pad0[3];
    int m_16;
    int m_20;
    int m_24;
};

class CGMapStyleCity : public CGMapStylePoint {
public:
    virtual ~CGMapStyleCity();

protected:
    int m_pad0[3];
    int m_16;
    int m_20;
    int m_pad1[5];
    int m_44;
    int m_48;
    int m_52;
};

class CGMapStyleStreetSign : public CGMapStylePoint {
public:
    virtual ~CGMapStyleStreetSign();

protected:
    int m_pad0[3];
    int m_16;
    int m_20;
    int m_pad1[4];
    int m_40;
};

class CGMapStyleRouteTraces : public CGMapStyle {
public:
    virtual ~CGMapStyleRouteTraces();

protected:
    int m_pad0[5];
    int m_24;
    int m_28;
};

class CGMapStyleArea : public CGMapStyle {
public:
    virtual ~CGMapStyleArea();

protected:
    int m_pad0[4];
    int m_20;
    int m_24;
    int m_pad1;
    int m_32;
    int m_36;
};

class CGGRBitmapInstanceBase {
public:
    virtual ~CGGRBitmapInstanceBase();
};

class CGGRBitmapInstance : public CGGRBitmapInstanceBase {
public:
    virtual ~CGGRBitmapInstance();

protected:
    int m_pad0[12];
    int m_52;
};

class CBrowserMountJobBase {
public:
    virtual ~CBrowserMountJobBase();
};

class CGMapRenderJob : public CBrowserMountJobBase {
public:
    virtual ~CGMapRenderJob();

protected:
    int m_pad0[11];
    int m_48;
    int m_52;
    int m_56;
};

class CGTmcCentralBuilderBase {
public:
    virtual ~CGTmcCentralBuilderBase();
};

class CGTmcService : public CGTmcCentralBuilderBase {
public:
    virtual ~CGTmcService();

protected:
    int m_pad0[9];
    int m_40;
};

struct CGCityModelRendererBasePartGamma {
    ~CGCityModelRendererBasePartGamma();
    char m_byte;
};

struct CGCityModelRendererBasePartDelta {
    ~CGCityModelRendererBasePartDelta();
    char m_byte;
};

struct CGCityModelRendererBasePartEpsilon {
    ~CGCityModelRendererBasePartEpsilon();
    char m_byte;
};

struct CGCityModelRendererBasePartZeta {
    ~CGCityModelRendererBasePartZeta();
    char m_byte;
};

struct CGCityModelRendererBasePartEta {
    ~CGCityModelRendererBasePartEta();
    char m_byte;
};

struct CGCityModelRendererBasePartTheta {
    ~CGCityModelRendererBasePartTheta();
    char m_byte;
};

struct CGCityModelRendererBasePartIota {
    ~CGCityModelRendererBasePartIota();
    char m_byte;
};

struct CGCityModelRendererBasePartKappa {
    ~CGCityModelRendererBasePartKappa();
    char m_byte;
};

class CGCityModelRendererBaseBase {
public:
    virtual ~CGCityModelRendererBaseBase();
};

class CGCityModelRendererBase : public CGCityModelRendererBaseBase {
public:
    virtual ~CGCityModelRendererBase();

protected:
    int m_pad0[8];
    CGCityModelRendererBasePartGamma m_36;
    char m_pad1[31];
    CGCityModelRendererBasePartDelta m_68;
    char m_pad2[291];
    CGCityModelRendererBasePartEpsilon m_360;
    char m_pad3[39];
    CGCityModelRendererBasePartZeta m_400;
    char m_pad4[27];
    CGCityModelRendererBasePartEta m_428;
    char m_pad5[91];
    CGCityModelRendererBasePartTheta m_520;
    char m_pad6[31];
    CGCityModelRendererBasePartIota m_552;
    char m_pad7[15];
    CGCityModelRendererBasePartKappa m_568;
    char m_pad8[15];
    int m_584;
};

COnOffOwnerObject::~COnOffOwnerObject()
{
    m_16 = 0;
}

COnOffPowerOwner::~COnOffPowerOwner()
{
    m_16 = 0;
}

COnOffDisplayOwner::~COnOffDisplayOwner()
{
    m_16 = 0;
}

COnOffAudioOwner::~COnOffAudioOwner()
{
    m_16 = 0;
}

CGMapStyleImageCache::~CGMapStyleImageCache()
{
    m_12 = 0;
    m_20 = 0;
}

CGMapStyleStreet::~CGMapStyleStreet()
{
    m_20 = 0;
    m_24 = 0;
    m_44 = 0;
    m_48 = 0;
    m_56 = 0;
    m_60 = 0;
    m_32 = 0;
    m_36 = 0;
}

CGMapStyleTrail::~CGMapStyleTrail()
{
    m_36 = 0;
    m_40 = 0;
}

CGMapStyleManeuver::~CGMapStyleManeuver()
{
    m_20 = 0;
    m_24 = 0;
    m_28 = 0;
}

CGMapStyleTopTarget::~CGMapStyleTopTarget()
{
    m_16 = 0;
    m_20 = 0;
}

CGMapStyleEventLine::~CGMapStyleEventLine()
{
    m_16 = 0;
    m_20 = 0;
    m_24 = 0;
}

CGMapStyleCity::~CGMapStyleCity()
{
    m_16 = 0;
    m_20 = 0;
    m_44 = 0;
    m_48 = 0;
    m_52 = 0;
}

CGMapStyleStreetSign::~CGMapStyleStreetSign()
{
    m_16 = 0;
    m_20 = 0;
    m_40 = 0;
}

CGMapStyleRouteTraces::~CGMapStyleRouteTraces()
{
    m_24 = 0;
    m_28 = 0;
}

CGMapStyleArea::~CGMapStyleArea()
{
    m_20 = 0;
    m_24 = 0;
    m_32 = 0;
    m_36 = 0;
}

CGGRBitmapInstance::~CGGRBitmapInstance()
{
    m_52 = 0;
}

CGMapRenderJob::~CGMapRenderJob()
{
    m_52 = 0;
    m_48 = 0;
    m_56 = 0;
}

CGTmcService::~CGTmcService()
{
    m_40 = 0;
}

CGCityModelRendererBase::~CGCityModelRendererBase()
{
    m_584 = 0;
}
