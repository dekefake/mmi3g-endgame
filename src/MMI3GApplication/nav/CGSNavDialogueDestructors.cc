/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN17CNavDialogueDataAD1Ev=0x080ff20c _ZN18CNavDialogueQueueAD1Ev=0x08dbbf38 _ZN17CNavDialogueDataBD1Ev=0x08dafe2c _ZN18CNavDialogueQueueBD1Ev=0x08db00d4 _ZN17CNavDialogueDataCD1Ev=0x08db0468 _ZN18CNavDialogueQueueCD1Ev=0x08db0528 _ZN9CHBStringD1Ev=0x08077774 _ZN18CNavDialogueQueueDD1Ev=0x08daf504 _ZN18CNavDialogueQueueED1Ev=0x08db0740 _ZN18CNavDialogueQueueFD1Ev=0x08db0a9c _ZN17CNavDialogueDataED1Ev=0x08db1240 _ZN18CNavDialogueQueueGD1Ev=0x08db1308 _ZN17CNavDialogueDataFD1Ev=0x080728e0 _ZN18CNavDialogueQueueHD1Ev=0x08daf760 _ZN17CNavDialogueDataGD1Ev=0x08dafaf0 _ZN18CNavDialogueQueueID1Ev=0x08dafbe0 _ZN18CNavDialogueQueueJD1Ev=0x08db15f0 _ZN18CNavDialogueQueueKD1Ev=0x08dbbc34 _ZTV22CGSNavApplicationState=0x0984fc74 _ZN22CGSNavApplicationStateD0Ev=0x08dbc84c _ZN22CGSNavApplicationStateD1Ev=0x08dbbf90 _ZTV32CGSNavDialogueDestinationCommand=0x0984f4e8 _ZN32CGSNavDialogueDestinationCommandD0Ev=0x08db0168 _ZN32CGSNavDialogueDestinationCommandD1Ev=0x08db012c _ZTV29CGSNavDialogueFileListCommand=0x0984f574 _ZN29CGSNavDialogueFileListCommandD0Ev=0x08db065c _ZN29CGSNavDialogueFileListCommandD1Ev=0x08db0580 _ZTV29CGSNavDialogueFileNameCommand=0x0984f5ac _ZN29CGSNavDialogueFileNameCommandD0Ev=0x08db08a0 _ZN29CGSNavDialogueFileNameCommandD1Ev=0x08daf598 _ZTV31CGSNavDialogueFileStatusCommand=0x0984f590 _ZN31CGSNavDialogueFileStatusCommandD0Ev=0x08db085c _ZN31CGSNavDialogueFileStatusCommandD1Ev=0x08db079c _ZTV27CGSNavDialogueFormatCommand=0x0984f5e4 _ZN27CGSNavDialogueFormatCommandD0Ev=0x08db0bb0 _ZN27CGSNavDialogueFormatCommandD1Ev=0x08db0af4 _ZTV29CGSNavDialogueGuidanceCommand=0x0984f6e0 _ZN29CGSNavDialogueGuidanceCommandD0Ev=0x08db1440 _ZN29CGSNavDialogueGuidanceCommandD1Ev=0x08db1360 _ZTV32CGSNavDialogueInputResultCommand=0x0984f478 _ZN32CGSNavDialogueInputResultCommandD0Ev=0x08daf7f8 _ZN32CGSNavDialogueInputResultCommandD1Ev=0x08daf7bc _ZTV33CGSNavDialogueLocationInfoCommand=0x0984f4b0 _ZN33CGSNavDialogueLocationInfoCommandD0Ev=0x08dafc74 _ZN33CGSNavDialogueLocationInfoCommandD1Ev=0x08dafc38 _ZTV32CGSNavDialogueSpellFilterCommand=0x0984f76c _ZN32CGSNavDialogueSpellFilterCommandD0Ev=0x08db1a8c _ZN32CGSNavDialogueSpellFilterCommandD1Ev=0x08db1648 _ZTV27CGSNavDialogueStatusCommand=0x0984f440 _ZN27CGSNavDialogueStatusCommandD0Ev=0x08daf650 _ZN27CGSNavDialogueStatusCommandD1Ev=0x08daf55c _ZTV19CGSNavFileInfoState=0x0984fc3c _ZN19CGSNavFileInfoStateD0Ev=0x08dbbd44 _ZN19CGSNavFileInfoStateD1Ev=0x08dbbc8c _ZN11CNavCommandD2Ev=0x08daedc0 */
#pragma interface

class CNavCommand {
public:
    virtual ~CNavCommand();
    int m_4[3];
};

class CHBString {
public:
    ~CHBString();
    char m_0;
};

class CNavDialogueDataA {
public:
    ~CNavDialogueDataA();
    char m_0;
};

class CNavDialogueDataB {
public:
    ~CNavDialogueDataB();
    char m_0;
};

class CNavDialogueDataC {
public:
    ~CNavDialogueDataC();
    char m_0;
};

class CNavDialogueDataE {
public:
    ~CNavDialogueDataE();
    char m_0;
};

class CNavDialogueDataF {
public:
    ~CNavDialogueDataF();
    char m_0;
};

class CNavDialogueDataG {
public:
    ~CNavDialogueDataG();
    char m_0;
};

class CNavDialogueQueueA {
public:
    ~CNavDialogueQueueA();
    char m_0;
};

class CNavDialogueQueueB {
public:
    ~CNavDialogueQueueB();
    char m_0;
};

class CNavDialogueQueueC {
public:
    ~CNavDialogueQueueC();
    char m_0;
};

class CNavDialogueQueueD {
public:
    ~CNavDialogueQueueD();
    char m_0;
};

class CNavDialogueQueueE {
public:
    ~CNavDialogueQueueE();
    char m_0;
};

class CNavDialogueQueueF {
public:
    ~CNavDialogueQueueF();
    char m_0;
};

class CNavDialogueQueueG {
public:
    ~CNavDialogueQueueG();
    char m_0;
};

class CNavDialogueQueueH {
public:
    ~CNavDialogueQueueH();
    char m_0;
};

class CNavDialogueQueueI {
public:
    ~CNavDialogueQueueI();
    char m_0;
};

class CNavDialogueQueueJ {
public:
    ~CNavDialogueQueueJ();
    char m_0;
};

class CNavDialogueQueueK {
public:
    ~CNavDialogueQueueK();
    char m_0;
};

class CGSNavApplicationStateDataBase {
public:
    CNavDialogueDataA m_data;
    char m_pad1[63];
};

class CGSNavApplicationState : public CGSNavApplicationStateDataBase, public CNavCommand {
public:
    virtual ~CGSNavApplicationState();

    CNavDialogueQueueA m_queue;
};

class CGSNavDialogueDestinationCommandDataBase {
public:
    CNavDialogueDataB m_data;
    char m_pad1[59];
};

class CGSNavDialogueDestinationCommand : public CGSNavDialogueDestinationCommandDataBase, public CNavCommand {
public:
    virtual ~CGSNavDialogueDestinationCommand();

    CNavDialogueQueueB m_queue;
};

class CGSNavDialogueFileListCommandDataBase {
public:
    CNavDialogueDataC m_data;
    char m_pad1[47];
};

class CGSNavDialogueFileListCommand : public CGSNavDialogueFileListCommandDataBase, public CNavCommand {
public:
    virtual ~CGSNavDialogueFileListCommand();

    CNavDialogueQueueC m_queue;
};

class CGSNavDialogueFileNameCommandDataBase {
public:
    char m_pad0[4];
    CHBString m_data;
    char m_pad1[31];
};

class CGSNavDialogueFileNameCommand : public CGSNavDialogueFileNameCommandDataBase, public CNavCommand {
public:
    virtual ~CGSNavDialogueFileNameCommand();

    CNavDialogueQueueD m_queue;
};

class CGSNavDialogueFileStatusCommandDataBase {
public:
    char m_pad0[8];
    CHBString m_data;
    char m_pad1[31];
};

class CGSNavDialogueFileStatusCommand : public CGSNavDialogueFileStatusCommandDataBase, public CNavCommand {
public:
    virtual ~CGSNavDialogueFileStatusCommand();

    CNavDialogueQueueE m_queue;
};

class CGSNavDialogueFormatCommandDataBase {
public:
    CHBString m_data;
    char m_pad1[35];
};

class CGSNavDialogueFormatCommand : public CGSNavDialogueFormatCommandDataBase, public CNavCommand {
public:
    virtual ~CGSNavDialogueFormatCommand();

    CNavDialogueQueueF m_queue;
};

class CGSNavDialogueGuidanceCommandDataBase {
public:
    CNavDialogueDataE m_data;
    char m_pad1[39];
};

class CGSNavDialogueGuidanceCommand : public CGSNavDialogueGuidanceCommandDataBase, public CNavCommand {
public:
    virtual ~CGSNavDialogueGuidanceCommand();

    CNavDialogueQueueG m_queue;
};

class CGSNavDialogueInputResultCommandDataBase {
public:
    char m_pad0[4];
    CNavDialogueDataF m_data;
    char m_pad1[43];
};

class CGSNavDialogueInputResultCommand : public CGSNavDialogueInputResultCommandDataBase, public CNavCommand {
public:
    virtual ~CGSNavDialogueInputResultCommand();

    CNavDialogueQueueH m_queue;
};

class CGSNavDialogueLocationInfoCommandDataBase {
public:
    CNavDialogueDataG m_data;
    char m_pad1[83];
};

class CGSNavDialogueLocationInfoCommand : public CGSNavDialogueLocationInfoCommandDataBase, public CNavCommand {
public:
    virtual ~CGSNavDialogueLocationInfoCommand();

    CNavDialogueQueueI m_queue;
};

class CGSNavDialogueSpellFilterCommandDataBase {
public:
    CNavDialogueDataA m_data;
    char m_pad1[63];
};

class CGSNavDialogueSpellFilterCommand : public CGSNavDialogueSpellFilterCommandDataBase, public CNavCommand {
public:
    virtual ~CGSNavDialogueSpellFilterCommand();

    CNavDialogueQueueJ m_queue;
};

class CGSNavDialogueStatusCommandDataBase {
public:
    char m_pad0[4];
    CHBString m_data;
    char m_pad1[31];
};

class CGSNavDialogueStatusCommand : public CGSNavDialogueStatusCommandDataBase, public CNavCommand {
public:
    virtual ~CGSNavDialogueStatusCommand();

    CNavDialogueQueueD m_queue;
};

class CGSNavFileInfoStateDataBase {
public:
    char m_pad0[4];
    CHBString m_data;
    char m_pad1[31];
};

class CGSNavFileInfoState : public CGSNavFileInfoStateDataBase, public CNavCommand {
public:
    virtual ~CGSNavFileInfoState();

    CNavDialogueQueueK m_queue;
};

CGSNavApplicationState::~CGSNavApplicationState()
{
}

CGSNavDialogueDestinationCommand::~CGSNavDialogueDestinationCommand()
{
}

CGSNavDialogueFileListCommand::~CGSNavDialogueFileListCommand()
{
}

CGSNavDialogueFileNameCommand::~CGSNavDialogueFileNameCommand()
{
}

CGSNavDialogueFileStatusCommand::~CGSNavDialogueFileStatusCommand()
{
}

CGSNavDialogueFormatCommand::~CGSNavDialogueFormatCommand()
{
}

CGSNavDialogueGuidanceCommand::~CGSNavDialogueGuidanceCommand()
{
}

CGSNavDialogueInputResultCommand::~CGSNavDialogueInputResultCommand()
{
}

CGSNavDialogueLocationInfoCommand::~CGSNavDialogueLocationInfoCommand()
{
}

CGSNavDialogueSpellFilterCommand::~CGSNavDialogueSpellFilterCommand()
{
}

CGSNavDialogueStatusCommand::~CGSNavDialogueStatusCommand()
{
}

CGSNavFileInfoState::~CGSNavFileInfoState()
{
}
