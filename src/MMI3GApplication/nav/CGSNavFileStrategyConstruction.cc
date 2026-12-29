/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV18CGSNavTextStrategy=0x0984fbac _ZN18CGSNavTextStrategyC1Ev=0x08db853c _ZN18CGSNavTextStrategyD1Ev=0x08db8554 _ZTV18CGSNavFileStrategy=0x0984fbc0 _ZN18CGSNavFileStrategyC1Ev=0x08db8588 _ZN18CGSNavFileStrategyD1Ev=0x08db85a0 _ZTV16CGSNavIdStrategy=0x0984fbd4 _ZN16CGSNavIdStrategyC1Ev=0x08db85d4 _ZN16CGSNavIdStrategyD1Ev=0x08db85ec _ZTV19CGSNavFirstStrategy=0x0984fc90 _ZN19CGSNavFirstStrategyC1Ev=0x08db8aa8 _ZTV22CGSNavCategoryStrategy=0x0984fc9c _ZN22CGSNavCategoryStrategyC1Ev=0x08db8ac0 _ZTV19CGSNavBrandStrategy=0x0984fca8 _ZN19CGSNavBrandStrategyC1Ev=0x08db8ad8 _ZTV18CGSNavNameStrategy=0x0984fcb4 _ZN18CGSNavNameStrategyC1Ev=0x08db8af0 _ZTV22CGSNavVicinityStrategy=0x0984fcc0 _ZN22CGSNavVicinityStrategyC1Ev=0x08db8b08 _ZTV19CGSNavRouteStrategy=0x0984fccc _ZN19CGSNavRouteStrategyC1Ev=0x08db8b20 _ZTV21CGSNavDefaultStrategy=0x0984fcd8 _ZN21CGSNavDefaultStrategyC1Ev=0x08db8b38 _ZN9CHBStringC2ERKS_=0x08078b38 _ZN16CGSNavFileFormatC1ERK9CHBStringRKc=0x08dba290 _ZTV22CGSNavDestinationState=0x0984fc04 _ZN25CSNavDestinationStateDataD1Ev=0x08db0920 _ZN11CNavCommandD2Ev=0x08daedc0 _ZN22CGSNavDestinationStateD1Ev=0x08dbb9c8 _ZTV15CGSNavFileState=0x0984fc20 _ZN18CSNavFileStateDataD1Ev=0x08dbbab8 _ZN15CGSNavFileStateD1Ev=0x08dbbae0 _ZTV21CGSNavFileStatusState=0x0984fc58 _ZN24CSNavFileStatusStateDataD1Ev=0x08dbbdc4 _ZN21CGSNavFileStatusStateD1Ev=0x08dbbdec */

#pragma interface

class CGSNavBrandStrategy {
public:
    CGSNavBrandStrategy();
    virtual ~CGSNavBrandStrategy();
};

class CGSNavCategoryStrategy {
public:
    CGSNavCategoryStrategy();
    virtual ~CGSNavCategoryStrategy();
};

class CGSNavDefaultStrategy {
public:
    CGSNavDefaultStrategy();
    virtual ~CGSNavDefaultStrategy();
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

class CGSNavDestinationState : public CNavCommand {
public:
    virtual ~CGSNavDestinationState();

    CSNavDestinationStateData m_52;
};

class CHBString {
public:
    CHBString(const CHBString &other);

    int m_0;
};

class CGSNavFileFormat : public CHBString {
public:
    CGSNavFileFormat(const CHBString &string, const char &value);

    signed char m_4;
};

class CSNavFileStateData {
public:
    ~CSNavFileStateData();

    int m_0;
};

class CGSNavFileState : public CNavCommand {
public:
    virtual ~CGSNavFileState();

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

    CSNavFileStatusStateData m_52;
};

class CGSNavFileStrategy {
public:
    CGSNavFileStrategy();
    virtual ~CGSNavFileStrategy();
};

class CGSNavFirstStrategy {
public:
    CGSNavFirstStrategy();
    virtual ~CGSNavFirstStrategy();
};

class CGSNavIdStrategy {
public:
    CGSNavIdStrategy();
    virtual ~CGSNavIdStrategy();
};

class CGSNavNameStrategy {
public:
    CGSNavNameStrategy();
    virtual ~CGSNavNameStrategy();
};

class CGSNavRouteStrategy {
public:
    CGSNavRouteStrategy();
    virtual ~CGSNavRouteStrategy();
};

class CGSNavTextStrategy {
public:
    CGSNavTextStrategy();
    virtual ~CGSNavTextStrategy();
};

class CGSNavVicinityStrategy {
public:
    CGSNavVicinityStrategy();
    virtual ~CGSNavVicinityStrategy();
};

CGSNavTextStrategy::CGSNavTextStrategy()
{
}

CGSNavTextStrategy::~CGSNavTextStrategy()
{
}

CGSNavFileStrategy::CGSNavFileStrategy()
{
}

CGSNavFileStrategy::~CGSNavFileStrategy()
{
}

CGSNavIdStrategy::CGSNavIdStrategy()
{
}

CGSNavIdStrategy::~CGSNavIdStrategy()
{
}

CGSNavFirstStrategy::CGSNavFirstStrategy()
{
}

CGSNavCategoryStrategy::CGSNavCategoryStrategy()
{
}

CGSNavBrandStrategy::CGSNavBrandStrategy()
{
}

CGSNavNameStrategy::CGSNavNameStrategy()
{
}

CGSNavVicinityStrategy::CGSNavVicinityStrategy()
{
}

CGSNavRouteStrategy::CGSNavRouteStrategy()
{
}

CGSNavDefaultStrategy::CGSNavDefaultStrategy()
{
}

CGSNavFileFormat::CGSNavFileFormat(const CHBString &string, const char &value)
    : CHBString(string)
{
    m_4 = value;
}

CGSNavDestinationState::~CGSNavDestinationState()
{
}

CGSNavFileState::~CGSNavFileState()
{
}

CGSNavFileStatusState::~CGSNavFileStatusState()
{
}
