/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN20CMapviewerItem35BaseC2Ev=0x08cf638c _ZN16SMapviewerItem35C1Ev=0x08cf6e18 _ZN20CGMemTextureListBaseD2Ev=0x08cf6e58 _ZN17CGGMemTextureListD1Ev=0x08cf6e70 _ZN20CMapviewerItem36BaseC2Ev=0x08cf6414 _ZN16SMapviewerItem36C1Ev=0x08cf6ec4 _ZN19CGMemBufferListBaseD2Ev=0x08cf6f04 _ZN16CGGMemBufferListD1Ev=0x08cf6f1c _ZN20CMapviewerItem37BaseC2Ev=0x08cf6484 _ZN16SMapviewerItem37C1Ev=0x08cf6f70 _ZN19CGMemSurfaceMapBaseD2Ev=0x08cf6fb0 _ZN16CGGMemSurfaceMapD1Ev=0x08cf6fc8 */

class CGMemBufferListBase {
public:
    ~CGMemBufferListBase();

    int m_0;
};

class CGGMemBufferList : public CGMemBufferListBase {
public:
    ~CGGMemBufferList();
};

class CGMemSurfaceMapBase {
public:
    ~CGMemSurfaceMapBase();

    int m_0;
};

class CGGMemSurfaceMap : public CGMemSurfaceMapBase {
public:
    ~CGGMemSurfaceMap();
};

class CGMemTextureListBase {
public:
    ~CGMemTextureListBase();

    int m_0;
};

class CGGMemTextureList : public CGMemTextureListBase {
public:
    ~CGGMemTextureList();
};

class CMapviewerItem35Base {
public:
    CMapviewerItem35Base();

    int m_0[4];
};

class CMapviewerItem36Base {
public:
    CMapviewerItem36Base();

    int m_0[3];
};

class CMapviewerItem37Base {
public:
    CMapviewerItem37Base();

    int m_0[2];
};

class SMapviewerItem35 : public CMapviewerItem35Base {
public:
    SMapviewerItem35();

    int m_16;
};

class SMapviewerItem36 : public CMapviewerItem36Base {
public:
    SMapviewerItem36();

    int m_12;
};

class SMapviewerItem37 : public CMapviewerItem37Base {
public:
    SMapviewerItem37();

    int m_8;
};

SMapviewerItem35::SMapviewerItem35()
{
    m_16 = 0;
}

CGGMemTextureList::~CGGMemTextureList()
{
}

SMapviewerItem36::SMapviewerItem36()
{
    m_12 = 0;
}

CGGMemBufferList::~CGGMemBufferList()
{
}

SMapviewerItem37::SMapviewerItem37()
{
    m_8 = 0;
}

CGGMemSurfaceMap::~CGGMemSurfaceMap()
{
}
