/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV18CRGRPEBaseDataBase=0x094673e8 _ZN22CRGRPEBaseDataBaseBaseC2Ev=0x082c1dd4 _ZN18CRGRPEBaseDataBaseC1Ev=0x082c1dec _ZTV15CSignVectorBase=0x0945bc78 _ZN19CSignVectorBaseBaseC2Ev=0x082c25e8 _ZN15CSignVectorBaseC1Ev=0x082c2614 _ZTV16CNavPointObject2=0x09467480 _ZN20CNavPointObject2BaseC2Ev=0x082c2680 _ZN16CNavPointObject2C1Ev=0x082c26ac _ZTV9CRGXacMap=0x094674b4 _ZN13CRGXacMapBaseC2Ev=0x082c2e50 _ZN9CRGXacMapC1Ev=0x082c27ec */

#pragma interface

class CNavPointObject2Base {
public:
    CNavPointObject2Base();
    virtual ~CNavPointObject2Base();
};

class CNavPointObject2 : public CNavPointObject2Base {
public:
    CNavPointObject2();
    virtual ~CNavPointObject2();
};

class CRGRPEBaseDataBaseBase {
public:
    CRGRPEBaseDataBaseBase();
    virtual ~CRGRPEBaseDataBaseBase();

    int m_4[20];
};

class CRGRPEBaseDataBase : public CRGRPEBaseDataBaseBase {
public:
    CRGRPEBaseDataBase();
    virtual ~CRGRPEBaseDataBase();

    int m_84;
};

class CRGXacMapBase {
public:
    CRGXacMapBase();
    virtual ~CRGXacMapBase();
};

class CRGXacMap : public CRGXacMapBase {
public:
    CRGXacMap();
    virtual ~CRGXacMap();
};

class CSignVectorBaseBase {
public:
    CSignVectorBaseBase();
    virtual ~CSignVectorBaseBase();
};

class CSignVectorBase : public CSignVectorBaseBase {
public:
    CSignVectorBase();
    virtual ~CSignVectorBase();
};

CRGRPEBaseDataBase::CRGRPEBaseDataBase()
{
    m_84 = 0;
}

CSignVectorBase::CSignVectorBase()
{
}

CNavPointObject2::CNavPointObject2()
{
}

CRGXacMap::CRGXacMap()
{
}
