/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CGRAreaJobBaseC2Ev=0x092f2f5c _ZN26CG2DGroupMapObjectBaseDataC1Ev=0x0931ebd4 _ZN20CEventRecord29Field1C1Ev=0x080bbd60 _ZN15CMapviewerBaseBC2Eii=0x092f2f5c _ZN15CMapviewerBaseCC2Ev=0x08d1da50 _ZN20CGMapStylePropertyDBC1Ei=0x08d1dc14 _ZTV20CGGRPolygonContainer=0x09a0a364 _ZN20CGGRPolygonContainerC1Eiii=0x092f22b0 _ZTV22CGGRImageInstanceGroup=0x09a0dc20 _ZN22CGGRImageInstanceGroupC1Ei=0x0931eca0 _ZTV17CGGRLineContainer=0x09a0e0e4 _ZN17CGGRLineContainerC1Eiii=0x09320a60 _ZTV14CGGRStyleStore=0x09a17590 _ZN14CGGRStyleStoreC1Ei=0x093613dc _ZTV11CIconFinder=0x09831d08 _ZN11CIconFinderC1Ei=0x08d1c404 */
#pragma interface

class CGRAreaJobBase {
public:
    CGRAreaJobBase();
    virtual ~CGRAreaJobBase();
};

class CG2DGroupMapObjectBaseData {
public:
    CG2DGroupMapObjectBaseData();
    char m_0;
};

class CEventRecord29Field1 {
public:
    CEventRecord29Field1();
    char m_0;
};

class CMapviewerBaseB {
public:
    CMapviewerBaseB(int a0, int a1);
    virtual ~CMapviewerBaseB();
};

class CMapviewerBaseC {
public:
    CMapviewerBaseC();
    virtual ~CMapviewerBaseC();
};

class CGMapStylePropertyDB {
public:
    CGMapStylePropertyDB(int a0);
    char m_0;
};

class CGGRPolygonContainer : public CGRAreaJobBase {
public:
    CGGRPolygonContainer(int b, int c, int d);
    virtual ~CGGRPolygonContainer();
    char m_pad4[36];
    int m_40;
};

class CGGRImageInstanceGroup {
public:
    CGGRImageInstanceGroup(int b);
    virtual ~CGGRImageInstanceGroup();
    CG2DGroupMapObjectBaseData m_4;
    char m_pad5[15];
    CEventRecord29Field1 m_20;
    char m_pad21[15];
    int m_36;
    int m_40;
    int m_44;
    int m_48;
    int m_52;
};

class CGGRLineContainer : public CGRAreaJobBase {
public:
    CGGRLineContainer(int b, int c, int d);
    virtual ~CGGRLineContainer();
    char m_pad4[36];
    int m_40;
};

class CGGRStyleStore : public CMapviewerBaseB {
public:
    CGGRStyleStore(int b);
    virtual ~CGGRStyleStore();
};

class CIconFinder : public CMapviewerBaseC {
public:
    CIconFinder(int b);
    virtual ~CIconFinder();
    CGMapStylePropertyDB m_4;
};

CGGRPolygonContainer::CGGRPolygonContainer(int b, int c, int d)
{
    m_40 = d;
}

CGGRImageInstanceGroup::CGGRImageInstanceGroup(int b)
{
    m_40 = 1;
    m_36 = 0;
    m_44 = 13;
    m_48 = b;
    m_52 = 0;
}

CGGRLineContainer::CGGRLineContainer(int b, int c, int d)
{
    m_40 = d;
}

CGGRStyleStore::CGGRStyleStore(int b)
    : CMapviewerBaseB(b, 0)
{
}

CIconFinder::CIconFinder(int b)
    : m_4(b)
{
}
