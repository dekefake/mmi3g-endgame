/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV13CGSNavService=0x0984f1a4 _ZN16CSNavServiceBaseC2Ev=0x08dad384 _ZN16CSNavServiceDataC1Ev=0x08dae910 _ZN13CGSNavServiceC1Ev=0x08dae978 _ZTV11CNavCommand=0x0984f3b4 _ZN11CNavCommandC2Ev=0x08daeda0 _ZN11CNavCommandD2Ev=0x08daedc0 _ZTV25CGSNavDialogueMuteCommand=0x0984f3ec _ZN28CSNavDialogueMuteCommandDataD1Ev=0x08daf15c _ZN25CGSNavDialogueMuteCommandD1Ev=0x08daf184 _ZTV29CGSNavDialogueStrategyCommand=0x0984f408 _ZN32CSNavDialogueStrategyCommandDataD1Ev=0x08daf270 _ZN29CGSNavDialogueStrategyCommandD1Ev=0x08daf298 _ZTV28CGSNavDialogueContextCommand=0x0984f424 _ZN31CSNavDialogueContextCommandDataD1Ev=0x08daf38c _ZN28CGSNavDialogueContextCommandD1Ev=0x08daf3b4 _ZTV26CGSNavDialogueRangeCommand=0x0984f494 _ZN29CSNavDialogueRangeCommandDataD1Ev=0x08daf878 _ZN26CGSNavDialogueRangeCommandD1Ev=0x08daf8a0 _ZTV25CGSNavDialogueNameCommand=0x0984f638 _ZN25CGSNavDialogueNameCommandD1Ev=0x08daf8d0 _ZTV35CGSNavDialogueRemainingRouteCommand=0x0984f6fc _ZN35CGSNavDialogueRemainingRouteCommandD1Ev=0x08daf900 _ZTV25CGSNavDialogueTextCommand=0x0984f750 _ZN25CGSNavDialogueTextCommandD1Ev=0x08daf930 _ZN11CNavEntriesC1Ev=0x08dafa70 _ZTV29CGSNavDialogueLocationCommand=0x0984f4cc _ZN32CSNavDialogueLocationCommandDataD1Ev=0x08dafcf4 _ZN29CGSNavDialogueLocationCommandD1Ev=0x08dafd1c _ZTV27CGSNavDialogueResultCommand=0x0984f504 _ZN30CSNavDialogueResultCommandDataD1Ev=0x08db01e8 _ZN27CGSNavDialogueResultCommandD1Ev=0x08db0210 _ZTV25CGSNavDialogueFileCommand=0x0984f53c _ZN28CSNavDialogueFileCommandDataD1Ev=0x08db0330 _ZN25CGSNavDialogueFileCommandD1Ev=0x08db0358 _ZTV30CGSNavDialogueAttributeCommand=0x0984f5c8 _ZN33CSNavDialogueAttributeCommandDataD1Ev=0x08db0920 _ZN30CGSNavDialogueAttributeCommandD1Ev=0x08db0948 _ZTV27CGSNavDialogueMetricCommand=0x0984f600 _ZN30CSNavDialogueMetricCommandDataD1Ev=0x08db0c30 _ZN27CGSNavDialogueMetricCommandD1Ev=0x08db0c58 _ZTV25CGSNavDialogueFlagCommand=0x0984f654 _ZN25CGSNavDialogueFlagCommandD1Ev=0x08db0c88 _ZTV26CGSNavDialogueStateCommand=0x0984f734 _ZN26CGSNavDialogueStateCommandD1Ev=0x08db0cb8 _ZTV32CGSNavDialoguePoiStrategyCommand=0x0984f61c _ZN35CSNavDialoguePoiStrategyCommandDataD1Ev=0x08db0e38 _ZN32CGSNavDialoguePoiStrategyCommandD1Ev=0x08db0e60 _ZTV28CGSNavDialogueCountryCommand=0x0984f670 _ZN31CSNavDialogueCountryCommandDataD1Ev=0x08db0fc4 _ZN28CGSNavDialogueCountryCommandD1Ev=0x08db0fec _ZTV25CGSNavDialogueModeCommand=0x0984f6a8 _ZN28CSNavDialogueModeCommandDataD1Ev=0x08db1104 _ZN25CGSNavDialogueModeCommandD1Ev=0x08db112c _ZN19CSNavHmiTriggerBaseC2Ev=0x08db702c _ZN16CGSNavHmiTriggerC1Ev=0x08db7068 _ZN18CGSNavHmiAttributeC1Ev=0x08db70b0 _ZN14CGSNavHmiStateC1Ev=0x08db7154 */

#pragma interface

class CNavCommand {
public:
    CNavCommand();
    virtual ~CNavCommand();

    int m_4;
    int m_8;
    int m_12;
    int m_16[9];
};

class CSNavDialogueAttributeCommandData {
public:
    ~CSNavDialogueAttributeCommandData();

    int m_0;
};

class CGSNavDialogueAttributeCommand : public CNavCommand {
public:
    virtual ~CGSNavDialogueAttributeCommand();

    CSNavDialogueAttributeCommandData m_52;
};

class CSNavDialogueContextCommandData {
public:
    ~CSNavDialogueContextCommandData();

    int m_0;
};

class CGSNavDialogueContextCommand : public CNavCommand {
public:
    virtual ~CGSNavDialogueContextCommand();

    CSNavDialogueContextCommandData m_52;
};

class CSNavDialogueCountryCommandData {
public:
    ~CSNavDialogueCountryCommandData();

    int m_0;
};

class CGSNavDialogueCountryCommand : public CNavCommand {
public:
    virtual ~CGSNavDialogueCountryCommand();

    CSNavDialogueCountryCommandData m_52;
};

class CSNavDialogueFileCommandData {
public:
    ~CSNavDialogueFileCommandData();

    int m_0;
};

class CGSNavDialogueFileCommand : public CNavCommand {
public:
    virtual ~CGSNavDialogueFileCommand();

    CSNavDialogueFileCommandData m_52;
};

class CSNavDialogueMetricCommandData {
public:
    ~CSNavDialogueMetricCommandData();

    int m_0;
};

class CGSNavDialogueFlagCommand : public CNavCommand {
public:
    virtual ~CGSNavDialogueFlagCommand();

    CSNavDialogueMetricCommandData m_52;
};

class CSNavDialogueLocationCommandData {
public:
    ~CSNavDialogueLocationCommandData();

    int m_0;
};

class CGSNavDialogueLocationCommand : public CNavCommand {
public:
    virtual ~CGSNavDialogueLocationCommand();

    CSNavDialogueLocationCommandData m_52;
};

class CGSNavDialogueMetricCommand : public CNavCommand {
public:
    virtual ~CGSNavDialogueMetricCommand();

    CSNavDialogueMetricCommandData m_52;
};

class CSNavDialogueModeCommandData {
public:
    ~CSNavDialogueModeCommandData();

    int m_0;
};

class CGSNavDialogueModeCommand : public CNavCommand {
public:
    virtual ~CGSNavDialogueModeCommand();

    CSNavDialogueModeCommandData m_52;
};

class CSNavDialogueMuteCommandData {
public:
    ~CSNavDialogueMuteCommandData();

    int m_0;
};

class CGSNavDialogueMuteCommand : public CNavCommand {
public:
    virtual ~CGSNavDialogueMuteCommand();

    CSNavDialogueMuteCommandData m_52;
};

class CSNavDialogueRangeCommandData {
public:
    ~CSNavDialogueRangeCommandData();

    int m_0;
};

class CGSNavDialogueNameCommand : public CNavCommand {
public:
    virtual ~CGSNavDialogueNameCommand();

    CSNavDialogueRangeCommandData m_52;
};

class CSNavDialoguePoiStrategyCommandData {
public:
    ~CSNavDialoguePoiStrategyCommandData();

    int m_0;
};

class CGSNavDialoguePoiStrategyCommand : public CNavCommand {
public:
    virtual ~CGSNavDialoguePoiStrategyCommand();

    int m_52;
    CSNavDialoguePoiStrategyCommandData m_56;
};

class CGSNavDialogueRangeCommand : public CNavCommand {
public:
    virtual ~CGSNavDialogueRangeCommand();

    CSNavDialogueRangeCommandData m_52;
};

class CGSNavDialogueRemainingRouteCommand : public CNavCommand {
public:
    virtual ~CGSNavDialogueRemainingRouteCommand();

    CSNavDialogueRangeCommandData m_52;
};

class CSNavDialogueResultCommandData {
public:
    ~CSNavDialogueResultCommandData();

    int m_0;
};

class CGSNavDialogueResultCommand : public CNavCommand {
public:
    virtual ~CGSNavDialogueResultCommand();

    CSNavDialogueResultCommandData m_52;
};

class CGSNavDialogueStateCommand : public CNavCommand {
public:
    virtual ~CGSNavDialogueStateCommand();

    CSNavDialogueMetricCommandData m_52;
};

class CSNavDialogueStrategyCommandData {
public:
    ~CSNavDialogueStrategyCommandData();

    int m_0;
};

class CGSNavDialogueStrategyCommand : public CNavCommand {
public:
    virtual ~CGSNavDialogueStrategyCommand();

    CSNavDialogueStrategyCommandData m_52;
};

class CGSNavDialogueTextCommand : public CNavCommand {
public:
    virtual ~CGSNavDialogueTextCommand();

    CSNavDialogueRangeCommandData m_52;
};

class CSNavHmiTriggerBase {
public:
    CSNavHmiTriggerBase();

    int m_0;
};

class CGSNavHmiAttribute : public CSNavHmiTriggerBase {
public:
    CGSNavHmiAttribute();

    int m_4;
};

class CGSNavHmiState {
public:
    CGSNavHmiState();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CGSNavHmiTrigger : public CSNavHmiTriggerBase {
public:
    CGSNavHmiTrigger();
};

class CSNavServiceBase {
public:
    CSNavServiceBase();
    virtual ~CSNavServiceBase();
};

class CSNavServiceData {
public:
    CSNavServiceData();

    int m_0;
};

class CGSNavService : public CSNavServiceBase {
public:
    CGSNavService();
    virtual ~CGSNavService();

    CSNavServiceData m_4;
};

class CNavEntries {
public:
    CNavEntries();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

CGSNavService::CGSNavService()
{
}

CNavCommand::CNavCommand()
{
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
}

CNavCommand::~CNavCommand()
{
}

CGSNavDialogueMuteCommand::~CGSNavDialogueMuteCommand()
{
}

CGSNavDialogueStrategyCommand::~CGSNavDialogueStrategyCommand()
{
}

CGSNavDialogueContextCommand::~CGSNavDialogueContextCommand()
{
}

CGSNavDialogueRangeCommand::~CGSNavDialogueRangeCommand()
{
}

CGSNavDialogueNameCommand::~CGSNavDialogueNameCommand()
{
}

CGSNavDialogueRemainingRouteCommand::~CGSNavDialogueRemainingRouteCommand()
{
}

CGSNavDialogueTextCommand::~CGSNavDialogueTextCommand()
{
}

CNavEntries::CNavEntries()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
}

CGSNavDialogueLocationCommand::~CGSNavDialogueLocationCommand()
{
}

CGSNavDialogueResultCommand::~CGSNavDialogueResultCommand()
{
}

CGSNavDialogueFileCommand::~CGSNavDialogueFileCommand()
{
}

CGSNavDialogueAttributeCommand::~CGSNavDialogueAttributeCommand()
{
}

CGSNavDialogueMetricCommand::~CGSNavDialogueMetricCommand()
{
}

CGSNavDialogueFlagCommand::~CGSNavDialogueFlagCommand()
{
}

CGSNavDialogueStateCommand::~CGSNavDialogueStateCommand()
{
}

CGSNavDialoguePoiStrategyCommand::~CGSNavDialoguePoiStrategyCommand()
{
}

CGSNavDialogueCountryCommand::~CGSNavDialogueCountryCommand()
{
}

CGSNavDialogueModeCommand::~CGSNavDialogueModeCommand()
{
}

CGSNavHmiTrigger::CGSNavHmiTrigger()
{
}

CGSNavHmiAttribute::CGSNavHmiAttribute()
{
    m_4 = 0;
}

CGSNavHmiState::CGSNavHmiState()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
}
