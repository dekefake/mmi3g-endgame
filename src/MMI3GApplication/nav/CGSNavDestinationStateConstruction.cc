/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV22CGSNavDestinationState=0x0984fc04 _ZN25CSNavDestinationStateDataD1Ev=0x08db0920 _ZN11CNavCommandD2Ev=0x08daedc0 _ZN22CGSNavDestinationStateD0Ev=0x08dbba44 _ZdlPv=0x0807e414 _ZTV15CGSNavFileState=0x0984fc20 _ZN18CSNavFileStateDataD1Ev=0x08dbbab8 _ZN15CGSNavFileStateD0Ev=0x08dbbb5c _ZTV21CGSNavFileStatusState=0x0984fc58 _ZN24CSNavFileStatusStateDataD1Ev=0x08dbbdc4 _ZN21CGSNavFileStatusStateD0Ev=0x08dbbe68 _ZTV19CSNavDataNavCommand=0x0984fb90 _ZN19CSNavDataNavCommandD1Ev=0x08dbe978 _ZN19CSNavDataNavCommandD0Ev=0x08dbe998 */

#pragma interface

class CNavCommand {
public:
    virtual ~CNavCommand();
};

class CSNavDestinationStateData {
public:
    ~CSNavDestinationStateData();

    int m_0;
};

class CGSNavDestinationState : public CNavCommand {
public:
    virtual ~CGSNavDestinationState();

    int m_4[12];
    CSNavDestinationStateData m_52;
};

class CSNavFileStateData {
public:
    ~CSNavFileStateData();

    int m_0;
};

class CGSNavFileState : public CNavCommand {
public:
    virtual ~CGSNavFileState();

    int m_4[12];
    CSNavFileStateData m_52;
};

class CSNavFileStatusStateData {
public:
    ~CSNavFileStatusStateData();

    int m_0;
};

class CGSNavFileStatusState : public CNavCommand {
public:
    virtual ~CGSNavFileStatusState();

    int m_4[12];
    CSNavFileStatusStateData m_52;
};

class CSNavDataNavCommand : public CNavCommand {
public:
    virtual ~CSNavDataNavCommand();
};

CGSNavDestinationState::~CGSNavDestinationState()
{
}

CGSNavFileState::~CGSNavFileState()
{
}

CGSNavFileStatusState::~CGSNavFileStatusState()
{
}

CSNavDataNavCommand::~CSNavDataNavCommand()
{
}
