/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV10CNode2Path=0x0986ddec _ZN8CPathRefD1Ev=0x08e655e0 _ZN14CNode2PathBaseD2Ev=0x08c7b75c _ZN10CNode2PathD0Ev=0x08e65910 _ZdlPv=0x0807e414 _ZTV9CNodePath=0x0986de08 _ZN13CNodePathDataD1Ev=0x08e65820 _ZN13CNodePathBaseD2Ev=0x08e5b94c _ZN9CNodePathD1Ev=0x08e662fc _ZN9CNodePathD0Ev=0x08e6632c _ZTV17CPatternTableBase=0x0986dff8 _ZN17CPatternTableBaseD1Ev=0x08e66f78 _ZN17CPatternTableBaseD0Ev=0x08e66fa8 _ZTV16CPatternTextBase=0x0986dfdc _ZN16CPatternTextBaseD1Ev=0x08e6720c _ZN16CPatternTextBaseD0Ev=0x08e6723c _ZN16CPatternTextBaseD2Ev=0x08e66ea0 _ZTV12CPatternText=0x0986deac _ZN12CPatternTextD0Ev=0x08e67488 */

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

class CNodePathBase {
public:
    virtual ~CNodePathBase();

    int m_4[3];
};

class CNodePathData {
public:
    ~CNodePathData();

    int m_0;
};

class CNodePath : public CNodePathBase {
public:
    virtual ~CNodePath();

    CNodePathData m_16;
};

class CPatternTableBase : public CNode2PathBase {
public:
    virtual ~CPatternTableBase();
    void release() __asm__("FUN_08c7b70c");
};

class CPatternTextBase : public CNode2PathBase {
public:
    virtual ~CPatternTextBase();
    void release() __asm__("FUN_08c7b70c");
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

CNodePath::~CNodePath()
{
}

CPatternTableBase::~CPatternTableBase()
{
    release();
}

CPatternTextBase::~CPatternTextBase()
{
    release();
}

CPatternText::~CPatternText()
{
    clear();
}
