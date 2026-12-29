/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CArcCursorC1EP16CConstituentNode=0x08e6552c _ZTV8CSetHead=0x0986f070 _ZN10CFufObjectC2Ev=0x08084be0 _ZN8CSetHeadC2Ev=0x08e6693c _ZN16CPatternRowsBaseC2Ev=0x08e669a0 _ZN12CPatternRowsC1Ev=0x08e669e0 _ZN18CPatternStatesBaseC2Ev=0x08e669f4 _ZN14CPatternStatesC1Ev=0x08e66a34 _ZTV17CPatternItemTable=0x0986df84 _ZN15CPatternItemRefD1Ev=0x08e66738 _ZN21CPatternItemTableBaseD2Ev=0x08e67af8 _ZN17CPatternItemTableD1Ev=0x08e67b28 */

#pragma interface

class CConstituentNode;

class CArcCursor {
public:
    CArcCursor(CConstituentNode *constituentNode);

    CConstituentNode *m_0;
    CConstituentNode *m_4;
};

class CFufObject {
public:
    CFufObject();
    virtual ~CFufObject();
};

class CPatternItemRef {
public:
    ~CPatternItemRef();

    int m_0;
};

class CPatternItemTableBase {
public:
    virtual ~CPatternItemTableBase();

    int m_4[12];
};

class CPatternItemTable : public CPatternItemTableBase {
public:
    virtual ~CPatternItemTable();

    CPatternItemRef m_52;
};

class CPatternRowsBase {
public:
    CPatternRowsBase();

    int m_0;
};

class CPatternRows : public CPatternRowsBase {
public:
    CPatternRows();
};

class CPatternStatesBase {
public:
    CPatternStatesBase();

    int m_0;
};

class CPatternStates : public CPatternStatesBase {
public:
    CPatternStates();
};

class CSetHead : public CFufObject {
public:
    CSetHead();
    virtual ~CSetHead();
};

CArcCursor::CArcCursor(CConstituentNode *constituentNode)
{
    m_0 = constituentNode;
    m_4 = constituentNode;
}

CSetHead::CSetHead()
{
}

CPatternRows::CPatternRows()
{
}

CPatternStates::CPatternStates()
{
}

CPatternItemTable::~CPatternItemTable()
{
}
