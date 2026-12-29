/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CHBMutexPairC1Eii=0x080847d8 _ZN12CMapInfoListD1Ev=0x08112394 _ZN13CGMapViewCtrlD2Ev=0x0804d544 _ZN16CGMapNameHitListD1Ev=0x081117ac _ZN16CHBTimerListenerC2Ev=0x0808581c _ZN16MapviewerObject2C2Ev=0x092683b4 _ZN16MapviewerObject3C1Ev=0x0925a714 _ZN17CMapviewerObject2C1Ev=0x09267868 _ZN21CMapViewerFeatureCtrlD1Ev=0x0811ee9c _ZN22CSGNavAppEventListenerD2Ev=0x08108b10 _ZN8CHBTimerC1EP16CHBTimerListener=0x08094968 _ZN9CHBObjectD2Ev=0x080753b4 _ZdlPv=0x0807e414 _ZTV21CMapViewerFeatureCtrl=0x093eb6e4 _ZTV17CMapviewerObject2=0x099fa620 */
#pragma interface

class CGMapNameHitList;
class CGMapViewCtrl;
class CHBMutexPair;
class CHBObject;
class CHBTimer;
class CHBTimerListener;
class CMapInfoList;
class CSGNavAppEventListener;
class CMapViewerFeatureCtrl;
class MapviewerObject3;
class MapviewerObject2;
class CMapviewerObject2;
class CSGNavProxy;

class CGMapNameHitList {
public:
    ~CGMapNameHitList();

    int m_0;
};

class CGMapViewCtrl {
public:
    virtual ~CGMapViewCtrl();

    int m_pad4[3];
};

class CHBMutexPair {
public:
    CHBMutexPair(int, int);

    int m_0;
};

class CHBObject {
public:
    virtual ~CHBObject();
    virtual void vf08();

    int m_pad4[4];
};

class CHBTimer {
public:
    CHBTimer(CHBTimerListener *);

    int m_0;
};

class CHBTimerListener {
public:
    virtual void vf00();
    CHBTimerListener();
};

class CMapInfoList {
public:
    ~CMapInfoList();

    int m_0;
};

class CSGNavAppEventListener {
public:
    virtual void vf00();
    ~CSGNavAppEventListener();
};

class CMapViewerFeatureCtrl : public CHBObject, public CGMapViewCtrl, public CSGNavAppEventListener {
public:
    virtual ~CMapViewerFeatureCtrl();

    int m_pad40[3];
    CSGNavProxy *m_52;
    int m_pad56[3];
    CGMapNameHitList m_68;
    int m_pad72[28];
    CMapInfoList m_184;
};

class MapviewerObject3 {
public:
    MapviewerObject3();

    int m_0;
};

class MapviewerObject2 {
public:
    virtual ~MapviewerObject2();
    virtual void vf08();
    virtual void vf0c();
    MapviewerObject2();
};

class CMapviewerObject2 : public MapviewerObject2, public CHBTimerListener {
public:
    CMapviewerObject2();
    virtual ~CMapviewerObject2();

    int m_pad8[3];
    int m_20;
    MapviewerObject3 m_24;
    int m_pad28[3];
    CHBTimer m_40;
    int m_pad44[3];
    int m_56;
    int m_60;
    CHBMutexPair m_64;
    int m_pad68;
    CHBMutexPair m_72;
};

class CSGNavProxy {
public:
    void release() __asm__("FUN_08105bf0");
};

CMapViewerFeatureCtrl::~CMapViewerFeatureCtrl()
{
    m_52->release();
    m_52 = 0;
}

CMapviewerObject2::CMapviewerObject2()
    : m_20(0), m_40(this), m_56(0), m_60(0), m_64(1, 0), m_72(1, 0)
{
}
