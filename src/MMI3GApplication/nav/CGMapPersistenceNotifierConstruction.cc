/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV24CGMapPersistenceNotifier=0x093cb030 _ZN13CGMapViewCtrlC2Eih=0x0811e550 _ZN24CGMapPersistenceNotifierC2Ev=0x08da91d0 _ZTV21CPNavPersistedHotspot=0x0984ddcc _ZN12CMapViewportC1Ev=0x08d66b6c _ZN21CPNavPersistedHotspotC1Ev=0x08da9330 _ZTV26CPNavPersistedVisibilities=0x0984ddac _ZN21CGNavMapAppAttributeHC1Ev=0x08111bec _ZN26CPNavPersistedVisibilitiesC1Ev=0x08da96fc */

#pragma interface

class CGMapViewCtrl {
public:
    CGMapViewCtrl(int value1, unsigned char value2);
    virtual ~CGMapViewCtrl();
};

class CGMapPersistenceNotifier : public CGMapViewCtrl {
public:
    CGMapPersistenceNotifier();
    virtual ~CGMapPersistenceNotifier();
};

class CGNavMapAppAttributeH {
public:
    CGNavMapAppAttributeH();

    int m_0;
};

class CMapViewport {
public:
    CMapViewport();

    int m_0;
};

class CPNavPersistedHotspot {
public:
    CPNavPersistedHotspot();
    virtual ~CPNavPersistedHotspot();

    CMapViewport m_4;
};

class CPNavPersistedVisibilities {
public:
    CPNavPersistedVisibilities();
    virtual ~CPNavPersistedVisibilities();

    CGNavMapAppAttributeH m_4;
};

CGMapPersistenceNotifier::CGMapPersistenceNotifier()
    : CGMapViewCtrl(-6, 255)
{
}

CPNavPersistedHotspot::CPNavPersistedHotspot()
{
}

CPNavPersistedVisibilities::CPNavPersistedVisibilities()
{
}
