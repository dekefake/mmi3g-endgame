/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CGSNavDialogueD1Ev=0x08db1684 _ZN33CMapScrollFrameRateObjectDataBaseD2Ev=0x08dae854 _ZN29CMapScrollFrameRateObjectDataD1Ev=0x08dad32c _ZTV25CGSNavDialogueMuteCommand=0x0984f3ec _ZN28CSNavDialogueMuteCommandDataD1Ev=0x08daf15c _ZN11CNavCommandD2Ev=0x08daedc0 _ZN25CGSNavDialogueMuteCommandD0Ev=0x08daf1fc _ZdlPv=0x0807e414 _ZTV29CGSNavDialogueStrategyCommand=0x0984f408 _ZN32CSNavDialogueStrategyCommandDataD1Ev=0x08daf270 _ZN29CGSNavDialogueStrategyCommandD0Ev=0x08daf318 _ZTV28CGSNavDialogueContextCommand=0x0984f424 _ZN31CSNavDialogueContextCommandDataD1Ev=0x08daf38c _ZN28CGSNavDialogueContextCommandD0Ev=0x08daf42c _ZTV26CGSNavDialogueRangeCommand=0x0984f494 _ZN29CSNavDialogueRangeCommandDataD1Ev=0x08daf878 _ZN26CGSNavDialogueRangeCommandD0Ev=0x08dafa38 _ZTV25CGSNavDialogueNameCommand=0x0984f638 _ZN25CGSNavDialogueNameCommandD0Ev=0x08db0f50 _ZTV35CGSNavDialogueRemainingRouteCommand=0x0984f6fc _ZN35CGSNavDialogueRemainingRouteCommandD0Ev=0x08db1484 _ZTV25CGSNavDialogueTextCommand=0x0984f750 _ZN25CGSNavDialogueTextCommandD0Ev=0x08db1520 _ZTV29CGSNavDialogueLocationCommand=0x0984f4cc _ZN32CSNavDialogueLocationCommandDataD1Ev=0x08dafcf4 _ZN29CGSNavDialogueLocationCommandD0Ev=0x08dafd94 _ZTV27CGSNavDialogueResultCommand=0x0984f504 _ZN30CSNavDialogueResultCommandDataD1Ev=0x08db01e8 _ZN27CGSNavDialogueResultCommandD0Ev=0x08db0290 _ZTV25CGSNavDialogueFileCommand=0x0984f53c _ZN28CSNavDialogueFileCommandDataD1Ev=0x08db0330 _ZN25CGSNavDialogueFileCommandD0Ev=0x08db03d4 _ZTV30CGSNavDialogueAttributeCommand=0x0984f5c8 _ZN25CSNavDestinationStateDataD1Ev=0x08db0920 _ZN30CGSNavDialogueAttributeCommandD0Ev=0x08db09c4 _ZTV27CGSNavDialogueMetricCommand=0x0984f600 _ZN30CSNavDialogueMetricCommandDataD1Ev=0x08db0c30 _ZN27CGSNavDialogueMetricCommandD0Ev=0x08db0dc0 _ZTV25CGSNavDialogueFlagCommand=0x0984f654 _ZN25CGSNavDialogueFlagCommandD0Ev=0x08db0f18 _ZTV26CGSNavDialogueStateCommand=0x0984f734 _ZN26CGSNavDialogueStateCommandD0Ev=0x08db14e8 _ZTV32CGSNavDialoguePoiStrategyCommand=0x0984f61c _ZN35CSNavDialoguePoiStrategyCommandDataD1Ev=0x08db0e38 _ZN32CGSNavDialoguePoiStrategyCommandD0Ev=0x08db0ee0 _ZTV28CGSNavDialogueCountryCommand=0x0984f670 _ZN31CSNavDialogueCountryCommandDataD1Ev=0x08db0fc4 _ZN28CGSNavDialogueCountryCommandD0Ev=0x08db1064 _ZTV25CGSNavDialogueModeCommand=0x0984f6a8 _ZN28CSNavDialogueModeCommandDataD1Ev=0x08db1104 _ZN25CGSNavDialogueModeCommandD0Ev=0x08db11a4 */

#pragma interface

class CGSNavDialogue {
public:
    ~CGSNavDialogue();

    int m_0;
};

class CNavCommand {
public:
    virtual ~CNavCommand();

    int m_4[12];
};

class CSNavDestinationStateData {
public:
    ~CSNavDestinationStateData();

    int m_0;
};

class CGSNavDialogueAttributeCommand : public CNavCommand {
public:
    virtual ~CGSNavDialogueAttributeCommand();

    CSNavDestinationStateData m_52;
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

class CMapScrollFrameRateObjectDataBase {
public:
    ~CMapScrollFrameRateObjectDataBase();

    int m_0[21];
};

class CMapScrollFrameRateObjectData : public CMapScrollFrameRateObjectDataBase {
public:
    ~CMapScrollFrameRateObjectData();

    CGSNavDialogue m_84;
};

CMapScrollFrameRateObjectData::~CMapScrollFrameRateObjectData()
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
