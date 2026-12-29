/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV15SPassedWaysBase=0x09468568 _ZN19CPassedWaysBaseBaseD2Ev=0x082c8ac8 _ZN15SPassedWaysBaseD2Ev=0x082c8b34 _ZTV11SRoundabout=0x0946859c _ZN15CRoundaboutDataD1Ev=0x082c8d94 _ZN15CRoundaboutBaseD2Ev=0x082c9260 _ZN11SRoundaboutD1Ev=0x082c9280 _ZTV17CRGIPDMonitorBase=0x09468958 _ZN17CRGIPDMonitorBaseD2Ev=0x082cc698 _ZTV13CRGIPDMonitor=0x09468944 _ZN17CRGIPDMonitorBaseC2Ev=0x082cc680 _ZN13CRGIPDMonitorC1EP6CRGIPD=0x082cc6e4 _ZN8SPvzFormC1Ev=0x082ccd64 _ZN8SPvzPartC1Ev=0x082ce0fc _ZN16SManeuverOptionsC1Ev=0x082d2844 _ZTV12CRGLaneStage=0x0947b150 _ZN12CRGLaneStageD2Ev=0x082e69f8 _ZTV16CRGLaneEntryRule=0x0947b2b4 _ZN16CRGLaneEntryRuleD2Ev=0x082e6df8 _ZTV15CRGLaneExitRule=0x0947b29c _ZN15CRGLaneExitRuleD2Ev=0x082e6e44 _ZTV23CRGLaneEntryRuleDefault=0x0947bd58 _ZN23CRGLaneEntryRuleDefaultD2Ev=0x082e6f50 _ZTV22CRGLaneExitRuleDefault=0x0947bec4 _ZN22CRGLaneExitRuleDefaultD2Ev=0x082e7070 _ZTV19CRGLaneInfoCalcBase=0x0947b2e4 _ZN19CRGLaneInfoCalcBaseD2Ev=0x082e71a8 _ZN13CManeuverIconC1EP11SIconColorsP10SIconTableS3_=0x082e9ea0 _ZN13CManeuverIconD1Ev=0x082e9eb4 _ZN21CRGJunctionArms16DataD1Ev=0x082e9f60 _ZN22CRGJunctionArms16Data2D1Ev=0x082e9ec4 _ZN17CRGJunctionArms16D1Ev=0x082e9fac _ZN20CRGJunctionArms8DataD1Ev=0x082ea07c _ZN16CRGJunctionArms8D1Ev=0x082ea094 _ZN8CRGLanesC1Ei=0x082ea128 _ZTV19CRGRPEStateListBase=0x0947b85c _ZN23CRGRPEStateListBaseBaseD2Ev=0x082ead8c _ZN19CRGRPEStateListBaseD2Ev=0x082eada4 _ZN19CRGJunctionCalcTurnD1Ev=0x082ec3c4 _ZN15CRGLaneSignDataC1Ev=0x082ed144 _ZN16CRGLaneSignData2C1Ev=0x082ed6c0 _ZN11CRGLaneSignC1Ev=0x082ed6e4 _ZN16CRGLaneMarksDataD1Ev=0x082ef760 _ZN12CRGLaneMarksD1Ev=0x082ef7dc _ZTV23CSpeechAnnouncementBase=0x0947c604 _ZN23CSpeechAnnouncementBaseC2Ev=0x082f1638 _ZN7CSecJobC1Ev=0x082f1ec0 _ZN9CSecTimerC1Ev=0x082f2954 */

#pragma interface

class CRGIPD;
class SIconColors;
class SIconTable;

class CManeuverIcon {
public:
    CManeuverIcon(SIconColors *iconColors, SIconTable *iconTable1, SIconTable *iconTable2);
    ~CManeuverIcon();

    SIconTable *m_0;
    SIconTable *m_4;
    SIconColors *m_8;
};

class CPassedWaysBaseBase {
public:
    virtual ~CPassedWaysBaseBase();
};

class CRGIPDMonitorBase {
public:
    CRGIPDMonitorBase();
    virtual ~CRGIPDMonitorBase();
};

class CRGIPDMonitor : public CRGIPDMonitorBase {
public:
    CRGIPDMonitor(CRGIPD *rgipd);
    virtual ~CRGIPDMonitor();

    CRGIPD *m_4;
};

class CRGJunctionArms16Data {
public:
    ~CRGJunctionArms16Data();

    int m_0;
};

class CRGJunctionArms16Data2 {
public:
    ~CRGJunctionArms16Data2();

    int m_0;
};

class CRGJunctionArms16 {
public:
    ~CRGJunctionArms16();

    int m_0;
    CRGJunctionArms16Data2 m_4;
    int m_8[4];
    CRGJunctionArms16Data m_24;
};

class CRGJunctionArms8Data {
public:
    ~CRGJunctionArms8Data();

    int m_0;
};

class CRGJunctionArms8 {
public:
    ~CRGJunctionArms8();

    int m_0;
    CRGJunctionArms8Data m_4;
    int m_8[2];
    CRGJunctionArms16Data m_16;
};

class CRGJunctionCalcTurn {
public:
    ~CRGJunctionCalcTurn();
};

class CRGLaneEntryRule {
public:
    virtual ~CRGLaneEntryRule();
};

class CRGLaneEntryRuleDefault : public CRGLaneEntryRule {
public:
    virtual ~CRGLaneEntryRuleDefault();
};

class CRGLaneExitRule {
public:
    virtual ~CRGLaneExitRule();
};

class CRGLaneExitRuleDefault : public CRGLaneExitRule {
public:
    virtual ~CRGLaneExitRuleDefault();
};

class CRGLaneInfoCalcBase {
public:
    virtual ~CRGLaneInfoCalcBase();
};

class CRGLaneMarksData {
public:
    ~CRGLaneMarksData();

    int m_0;
};

class CRGLaneMarks {
public:
    ~CRGLaneMarks();

    int m_0[2];
    CRGLaneMarksData m_8;
    int m_12[4];
    CRGLaneMarksData m_28;
};

class CRGLaneSignData {
public:
    CRGLaneSignData();

    int m_0;
};

class CRGLaneSignData2 {
public:
    CRGLaneSignData2();

    int m_0;
};

class CRGLaneSign {
public:
    CRGLaneSign();

    int m_0;
    CRGLaneSignData m_4;
    CRGLaneSignData2 m_8;
};

class CRGLaneStage {
public:
    virtual ~CRGLaneStage();
};

class CRGLanes {
public:
    CRGLanes(int value);
    void init(int value) __asm__("FUN_08287118");

    signed char m_0;
};

class CRGRPEStateListBaseBase {
public:
    virtual ~CRGRPEStateListBaseBase();
};

class CRGRPEStateListBase : public CRGRPEStateListBaseBase {
public:
    virtual ~CRGRPEStateListBase();
};

class CRoundaboutBase {
public:
    virtual ~CRoundaboutBase();

    int m_4[305];
};

class CRoundaboutData {
public:
    ~CRoundaboutData();

    int m_0;
};

class CSecJob {
public:
    CSecJob();

    int m_0;
    int m_priority;
};

class CSecTimer {
public:
    CSecTimer();

    int m_0;
};

class CSpeechAnnouncementBase {
public:
    CSpeechAnnouncementBase();
    virtual ~CSpeechAnnouncementBase();
};

class SManeuverOptions {
public:
    SManeuverOptions();

    int m_0;
};

class SPassedWaysBase : public CPassedWaysBaseBase {
public:
    virtual ~SPassedWaysBase();
};

class SPvzForm {
public:
    SPvzForm();

    signed char m_0;
};

class SPvzPart {
public:
    SPvzPart();

    int m_0;
    SPvzForm m_4;
};

class SRoundabout : public CRoundaboutBase {
public:
    virtual ~SRoundabout();

    CRoundaboutData m_1224;
};

SPassedWaysBase::~SPassedWaysBase()
{
}

SRoundabout::~SRoundabout()
{
}

CRGIPDMonitorBase::~CRGIPDMonitorBase()
{
}

CRGIPDMonitor::CRGIPDMonitor(CRGIPD *rgipd)
{
    m_4 = rgipd;
}

SPvzForm::SPvzForm()
{
    m_0 = 0;
}

SPvzPart::SPvzPart()
    : m_0(0)
{
}

SManeuverOptions::SManeuverOptions()
{
    m_0 = 0;
}

CRGLaneStage::~CRGLaneStage()
{
}

CRGLaneEntryRule::~CRGLaneEntryRule()
{
}

CRGLaneExitRule::~CRGLaneExitRule()
{
}

CRGLaneEntryRuleDefault::~CRGLaneEntryRuleDefault()
{
}

CRGLaneExitRuleDefault::~CRGLaneExitRuleDefault()
{
}

CRGLaneInfoCalcBase::~CRGLaneInfoCalcBase()
{
}

CManeuverIcon::CManeuverIcon(SIconColors *iconColors, SIconTable *iconTable1, SIconTable *iconTable2)
{
    m_0 = iconTable1;
    m_4 = iconTable2;
    m_8 = iconColors;
}

CManeuverIcon::~CManeuverIcon()
{
}

CRGJunctionArms16::~CRGJunctionArms16()
{
}

CRGJunctionArms8::~CRGJunctionArms8()
{
}

CRGLanes::CRGLanes(int value)
{
    m_0 = 0;
    init(value);
}

CRGRPEStateListBase::~CRGRPEStateListBase()
{
}

CRGJunctionCalcTurn::~CRGJunctionCalcTurn()
{
}

CRGLaneSign::CRGLaneSign()
    : m_0(0)
{
}

CRGLaneMarks::~CRGLaneMarks()
{
}

CSpeechAnnouncementBase::CSpeechAnnouncementBase()
{
}

CSecJob::CSecJob()
{
    m_0 = 0;
    m_priority = 0;
}

CSecTimer::CSecTimer()
{
    m_0 = 0;
}
