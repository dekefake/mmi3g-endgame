/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV29CEngineeringActionHandlerBase=0x094944b0 _ZN29CEngineeringActionHandlerBaseD2Ev=0x08365184 _ZTV27CExclusiveActionHandlerBase=0x0949454c _ZN27CExclusiveActionHandlerBaseD2Ev=0x083651f8 _ZTV32CRequestActionHandlerBaseObject3=0x094945ac _ZN32CRequestActionHandlerBaseObject3D2Ev=0x08365268 _ZTV32CRequestActionHandlerBaseObject4=0x0949461c _ZN32CRequestActionHandlerBaseObject4D2Ev=0x08365330 _ZTV32CRequestActionHandlerBaseObject5=0x0949464c _ZN32CRequestActionHandlerBaseObject5D2Ev=0x08365394 */

#pragma interface

class CEngineeringActionHandlerBase {
public:
    virtual ~CEngineeringActionHandlerBase();

    int m_4;
};

class CExclusiveActionHandlerBase {
public:
    virtual ~CExclusiveActionHandlerBase();

    int m_4;
};

class CRequestActionHandlerBaseObject3 {
public:
    virtual ~CRequestActionHandlerBaseObject3();
};

class CRequestActionHandlerBaseObject4 {
public:
    virtual ~CRequestActionHandlerBaseObject4();
};

class CRequestActionHandlerBaseObject5 {
public:
    virtual ~CRequestActionHandlerBaseObject5();
};

CEngineeringActionHandlerBase::~CEngineeringActionHandlerBase()
{
    m_4 = 0;
}

CExclusiveActionHandlerBase::~CExclusiveActionHandlerBase()
{
    m_4 = 0;
}

CRequestActionHandlerBaseObject3::~CRequestActionHandlerBaseObject3()
{
}

CRequestActionHandlerBaseObject4::~CRequestActionHandlerBaseObject4()
{
}

CRequestActionHandlerBaseObject5::~CRequestActionHandlerBaseObject5()
{
}
