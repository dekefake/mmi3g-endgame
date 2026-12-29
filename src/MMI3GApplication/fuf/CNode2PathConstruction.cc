/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV10CNode2Path=0x0986ddec _ZN8CPathRefD1Ev=0x08e655e0 _ZN14CNode2PathBaseD2Ev=0x08c7b75c _ZN10CNode2PathD1Ev=0x08e658d4 _ZN16CPatternRowsBaseC2Ev=0x08e669a0 _ZN18CPatternStatesBaseC2Ev=0x08e669f4 _ZTV17CPatternTableBase=0x0986dff8 _ZN17CPatternTableBaseD2Ev=0x08e66f08 _ZTV12CPatternText=0x0986deac _ZN16CPatternTextBaseD2Ev=0x08e66ea0 _ZN12CPatternTextD1Ev=0x08e674c0 _ZTV21CPatternItemTableBase=0x0986dfb0 _ZN25CPatternItemTableBaseBaseD2Ev=0x08c7c0c8 _ZN21CPatternItemTableBaseD2Ev=0x08e67af8 */

#pragma interface

class CNode2PathBase {
public:
    virtual ~CNode2PathBase();
};

class CPathRef {
public:
    ~CPathRef();

    int m_0;
};

class CNode2Path : public CNode2PathBase {
public:
    virtual ~CNode2Path();
    void release() __asm__("FUN_08c7b70c");

    int m_4[17];
    CPathRef m_72;
};

class CPatternItemTableBaseBase {
public:
    virtual ~CPatternItemTableBaseBase();
};

class CPatternItemTableBase : public CPatternItemTableBaseBase {
public:
    virtual ~CPatternItemTableBase();
    void release() __asm__("FUN_08c7c054");
};

class CPatternRowsBase {
public:
    CPatternRowsBase();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CPatternStatesBase {
public:
    CPatternStatesBase();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CPatternTableBase : public CNode2PathBase {
public:
    virtual ~CPatternTableBase();
    void release() __asm__("FUN_08c7b70c");
};

class CPatternTextBase {
public:
    virtual ~CPatternTextBase();
};

class CPatternText : public CPatternTextBase {
public:
    virtual ~CPatternText();
    void clear() __asm__("FUN_08e67420");
};

CNode2Path::~CNode2Path()
{
    release();
}

CPatternRowsBase::CPatternRowsBase()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
}

CPatternStatesBase::CPatternStatesBase()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
}

CPatternTableBase::~CPatternTableBase()
{
    release();
}

CPatternText::~CPatternText()
{
    clear();
}

CPatternItemTableBase::~CPatternItemTableBase()
{
    release();
}
