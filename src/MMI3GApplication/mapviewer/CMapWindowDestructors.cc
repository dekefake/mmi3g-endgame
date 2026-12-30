/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN21CGMapOverviewSettingsD1Ev=0x0810f6b4 _ZN14CGISZoomWindowD1Ev=0x08125b10 _ZTV14CGISZoomWindow=0x093ebf28 _ZN24CMapViewerVisibilityListD1Ev=0x08111b94 _ZN26CPNavPersistedVisibilitiesD1Ev=0x08da95cc _ZTV26CPNavPersistedVisibilities=0x0984ddac */
#pragma interface

class CGMapOverviewSettings {
public:
    ~CGMapOverviewSettings();

private:
    int m_0[4];
};

class CGISZoomWindow {
public:
    virtual void vf00();
    ~CGISZoomWindow();

private:
    CGMapOverviewSettings m_settings;
};

class CMapViewerVisibilityList {
public:
    ~CMapViewerVisibilityList();

private:
    int m_0[4];
};

class CPNavPersistedVisibilities {
public:
    virtual void vf00();
    ~CPNavPersistedVisibilities();

private:
    CMapViewerVisibilityList m_visibilities;
};

CGISZoomWindow::~CGISZoomWindow()
{
}

CPNavPersistedVisibilities::~CPNavPersistedVisibilities()
{
}
