/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN14CGrammarHeaderD1Ev=0x08e5b87c _ZN15CFufFeatureNodeD2Ev=0x08e62ee8 _ZN16CConstituentNodeD2Ev=0x08e624e4 _ZN16CGrammarCompilerD1Ev=0x08e5ba68 _ZN20CConstituentPathBaseD1Ev=0x08e64064 _ZN20CConstituentPathBaseD2Ev=0x08e64020 _ZN21CSavedLocationFufNodeD1Ev=0x08e775c0 _ZN22CFeatureRefObject2BaseD1Ev=0x08e631c0 _ZN22CFeatureRefObject2BaseD2Ev=0x08e63218 _ZN28CFeatureRefObject2BaseMemberD1Ev=0x08e63108 _ZN29CFeatureRefObject2BaseMember2D1Ev=0x08e630cc _ZN9CNameListD1Ev=0x08e72778 _ZTV16CGrammarCompiler=0x0986d640 _ZTV20CConstituentPathBase=0x0986da74 _ZTV22CFeatureRefObject2Base=0x0986d9fc _ZdlPv=0x0807e414 */
#pragma interface

class CConstituentNode;
class CConstituentPathBase;
class CConstituentPathBaseItem;
class CFeatureRefObject2Base;
class CFeatureRefObject2BaseItem;
class CFeatureRefObject2BaseMember;
class CFeatureRefObject2BaseMember2;
class CFufFeatureNode;
class CGrammarCompiler;
class CGrammarCompilerItem;
class CGrammarHeader;
class CNameList;
class CSavedLocationFufNode;

class CGrammarHeader {
public:
    ~CGrammarHeader();
};

class CGrammarCompiler {
public:
    virtual ~CGrammarCompiler();

    CGrammarHeader m_4;
    int m_8[5];
    CGrammarCompilerItem *m_28;
};

class CGrammarCompilerItem {
public:
    virtual ~CGrammarCompilerItem();
};

class CFufFeatureNode {
public:
    virtual ~CFufFeatureNode();
};

class CFeatureRefObject2BaseMember {
public:
    ~CFeatureRefObject2BaseMember();
};

class CFeatureRefObject2BaseMember2 {
public:
    ~CFeatureRefObject2BaseMember2();
};

class CSavedLocationFufNode {
public:
    ~CSavedLocationFufNode();
};

class CFeatureRefObject2Base : public CFufFeatureNode {
public:
    virtual ~CFeatureRefObject2Base();

    CSavedLocationFufNode m_4;
    int m_8[8];
    CFeatureRefObject2BaseMember2 m_40;
    int m_44[3];
    CFeatureRefObject2BaseItem *m_56;
    int m_60;
    CFeatureRefObject2BaseMember m_64;
};

class CFeatureRefObject2BaseItem {
public:
    virtual ~CFeatureRefObject2BaseItem();
};

class CConstituentNode {
public:
    virtual ~CConstituentNode();
};

class CNameList {
public:
    ~CNameList();
};

class CConstituentPathBase : public CConstituentNode {
public:
    virtual ~CConstituentPathBase();

    int m_4[13];
    CNameList m_56;
    int m_60[3];
    CConstituentPathBaseItem *m_72;
};

class CConstituentPathBaseItem {
public:
    virtual ~CConstituentPathBaseItem();
};

CGrammarCompiler::~CGrammarCompiler()
{
    delete m_28;
}

CFeatureRefObject2Base::~CFeatureRefObject2Base()
{
    delete m_56;
}

CConstituentPathBase::~CConstituentPathBase()
{
    delete m_72;
}
