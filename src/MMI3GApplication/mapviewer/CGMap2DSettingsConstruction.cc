/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CGMapCameraStateD1Ev=0x08111e34 _ZN21CGMapOverviewSettingsD2Ev=0x0810f6b4 _ZN15CGMap2DSettingsD1Ev=0x081267f4 */

class CGMapOverviewSettings {
public:
    ~CGMapOverviewSettings();

    int m_0[12];
};

class CGMapCameraState {
public:
    ~CGMapCameraState();

    int m_0;
};

class CGMap2DSettings : public CGMapOverviewSettings {
public:
    ~CGMap2DSettings();

private:
    CGMapCameraState m_48;
};

CGMap2DSettings::~CGMap2DSettings()
{
}
