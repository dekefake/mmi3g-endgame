/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CWaypointImportD1Ev=0x081de898 _ZN14CNavTrackpointD1Ev=0x08e310dc _ZN18CNavTrackpointListD1Ev=0x08e30654 _ZN13CNavTripStartD1Ev=0x08e3aab0 _ZN11CMostHandleD1Ev=0x08defd54 _ZN15SWPWaypointInfoD1Ev=0x081de768 _ZN12SWPDirectionD1Ev=0x081de738 _ZN11SWPDistanceD1Ev=0x081de6e0 _ZN26CSNCWPNavigationAttribute5D1Ev=0x081de67c _ZN26CSNCWPNavigationAttribute4D1Ev=0x081de61c _ZN26CSNCWPNavigationAttribute2D1Ev=0x081de5bc _ZN21SWPTrackpointGuidanceD2Ev=0x081de568 _ZN18CWPNavigationStateD1Ev=0x081e03d4 */

class CMostHandle {
public:
    ~CMostHandle();

    int m_0;
};

class CNavTrackpoint {
public:
    ~CNavTrackpoint();

    int m_0;
};

class CNavTrackpointList {
public:
    ~CNavTrackpointList();

    int m_0;
};

class CNavTripStart {
public:
    ~CNavTripStart();

    int m_0;
};

class CSNCWPNavigationAttribute2 {
public:
    ~CSNCWPNavigationAttribute2();

    int m_0;
};

class CSNCWPNavigationAttribute4 {
public:
    ~CSNCWPNavigationAttribute4();

    int m_0;
};

class CSNCWPNavigationAttribute5 {
public:
    ~CSNCWPNavigationAttribute5();

    int m_0;
};

class SWPTrackpointGuidance {
public:
    ~SWPTrackpointGuidance();

    int m_0[3];
};

class CWaypointImport {
public:
    ~CWaypointImport();

    short m_0;
};

class SWPWaypointInfo {
public:
    ~SWPWaypointInfo();

    int m_0;
};

class SWPDirection {
public:
    ~SWPDirection();

    int m_0;
};

class SWPDistance {
public:
    ~SWPDistance();

    int m_0;
};

class CWPNavigationState : public SWPTrackpointGuidance {
public:
    ~CWPNavigationState();

private:
    CSNCWPNavigationAttribute2 m_12;
    int m_16;
    CNavTripStart m_20;
    int m_24[13];
    CSNCWPNavigationAttribute4 m_76;
    int m_80[3];
    CSNCWPNavigationAttribute5 m_92;
    int m_96[3];
    SWPDistance m_108;
    int m_112[2];
    SWPDistance m_120;
    int m_124[2];
    SWPDirection m_132;
    SWPWaypointInfo m_136;
    int m_140[8];
    SWPWaypointInfo m_172;
    int m_176[8];
    CWaypointImport m_208;
    short m_210[4];
    CWaypointImport m_218;
    int m_220[2];
    CMostHandle m_228;
    int m_232[3];
    CNavTrackpointList m_244;
    int m_248[276];
    CNavTripStart m_1352;
    int m_1356[20];
    CNavTrackpointList m_1436;
    int m_1440[277];
    CNavTrackpoint m_2548;
    int m_2552[7];
    CWaypointImport m_2580;
};

CWPNavigationState::~CWPNavigationState()
{
}
