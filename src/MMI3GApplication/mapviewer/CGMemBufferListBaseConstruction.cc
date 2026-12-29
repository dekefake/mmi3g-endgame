/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN9CHBStringC2EPKc=0x08078040 _ZN20CMapviewerItem35BaseC2Ev=0x08cf638c _ZN20CMapviewerItem36BaseC2Ev=0x08cf6414 _ZN20CMapviewerItem37BaseC2Ev=0x08cf6484 _ZN23CMemTextureListBaseBaseD2Ev=0x08cf66ec _ZN20CGMemTextureListBaseD2Ev=0x08cf6e58 _ZN22CMemBufferListBaseBaseD2Ev=0x08cf6744 _ZN19CGMemBufferListBaseD2Ev=0x08cf6f04 _ZN22CMemSurfaceMapBaseBaseD2Ev=0x08cf679c _ZN19CGMemSurfaceMapBaseD2Ev=0x08cf6fb0 */

class CMemBufferListBaseBase {
public:
    ~CMemBufferListBaseBase();

    int m_0;
};

class CGMemBufferListBase : public CMemBufferListBaseBase {
public:
    ~CGMemBufferListBase();
};

class CMemSurfaceMapBaseBase {
public:
    ~CMemSurfaceMapBaseBase();

    int m_0;
};

class CGMemSurfaceMapBase : public CMemSurfaceMapBaseBase {
public:
    ~CGMemSurfaceMapBase();
};

class CMemTextureListBaseBase {
public:
    ~CMemTextureListBaseBase();

    int m_0;
};

class CGMemTextureListBase : public CMemTextureListBaseBase {
public:
    ~CGMemTextureListBase();
};

class CHBString {
public:
    CHBString(const char *text);

    int m_0;
};

class CMapviewerItem35Base : public CHBString {
public:
    CMapviewerItem35Base();

    int m_4;
    int m_8;
    int m_12;
};

class CMapviewerItem36Base : public CHBString {
public:
    CMapviewerItem36Base();

    int m_4;
    int m_8;
};

class CMapviewerItem37Base : public CHBString {
public:
    CMapviewerItem37Base();

    int m_4;
};

extern const char textUninitialized[] __asm__("s_0982d5e8");

CMapviewerItem35Base::CMapviewerItem35Base()
    : CHBString(textUninitialized)
{
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
}

CMapviewerItem36Base::CMapviewerItem36Base()
    : CHBString(textUninitialized)
{
    m_4 = 0;
    m_8 = 0;
}

CMapviewerItem37Base::CMapviewerItem37Base()
    : CHBString(textUninitialized)
{
    m_4 = 0;
}

CGMemTextureListBase::~CGMemTextureListBase()
{
}

CGMemBufferListBase::~CGMemBufferListBase()
{
}

CGMemSurfaceMapBase::~CGMemSurfaceMapBase()
{
}
