/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV23CHBDmsSqlClientListener=0x09930108 _ZN23CHBDmsSqlClientListenerD1Ev=0x08f5b20c _ZN23CHBDmsSqlClientListenerD0Ev=0x08f5b224 _ZdlPv=0x0807e414 _ZTV14CDmsViewObject=0x09930148 _ZN14CDmsViewObjectD1Ev=0x08f5b270 _ZN14CDmsViewObjectD0Ev=0x08f5b288 _ZN14CDmsViewObjectD2Ev=0x08f5b240 _ZTV15CDmsViewObject2=0x0993015c _ZN15CDmsViewObject2D1Ev=0x08f5b2bc _ZN15CDmsViewObject2D0Ev=0x08f5b2d4 _ZN15CDmsViewObject2D2Ev=0x08f5b2a4 _ZTV29CPDMSUserDefinedFunctionsBase=0x09930170 _ZN29CPDMSUserDefinedFunctionsBaseD1Ev=0x08f5b320 _ZN29CPDMSUserDefinedFunctionsBaseD0Ev=0x08f5b338 _ZTV15CDmsViewObject3=0x09930184 _ZN15CDmsViewObject3D1Ev=0x08f5b384 _ZN15CDmsViewObject3D0Ev=0x08f5b39c _ZN15CDmsViewObject3D2Ev=0x08f5b354 _ZTV12CDMSDatabase=0x09930198 _ZN16CDMSDatabaseDataD1Ev=0x085c0b68 _ZN12CDMSDatabaseD1Ev=0x08f5b428 _ZN12CDMSDatabaseD0Ev=0x08f5b3f8 _ZN12CDMSDatabaseD2Ev=0x08f5b448 _ZTV24CHBDmsSqlClientInterface=0x099301e4 _ZN24CHBDmsSqlClientInterfaceD1Ev=0x08f5b4e4 _ZN24CHBDmsSqlClientInterfaceD0Ev=0x08f5b4fc */

#pragma interface

class CDMSDatabaseData {
public:
    ~CDMSDatabaseData();

    int m_0;
};

class CDMSDatabase {
public:
    virtual ~CDMSDatabase();

    CDMSDatabaseData m_4;
};

class CDmsViewObject {
public:
    virtual ~CDmsViewObject();
};

class CDmsViewObject2 {
public:
    virtual ~CDmsViewObject2();
};

class CDmsViewObject3 {
public:
    virtual ~CDmsViewObject3();
};

class CHBDmsSqlClientInterface {
public:
    virtual ~CHBDmsSqlClientInterface();
};

class CHBDmsSqlClientListener {
public:
    virtual ~CHBDmsSqlClientListener();
};

class CPDMSUserDefinedFunctionsBase {
public:
    virtual ~CPDMSUserDefinedFunctionsBase();
};

CHBDmsSqlClientListener::~CHBDmsSqlClientListener()
{
}

CDmsViewObject::~CDmsViewObject()
{
}

CDmsViewObject2::~CDmsViewObject2()
{
}

CPDMSUserDefinedFunctionsBase::~CPDMSUserDefinedFunctionsBase()
{
}

CDmsViewObject3::~CDmsViewObject3()
{
}

CDMSDatabase::~CDMSDatabase()
{
}

CHBDmsSqlClientInterface::~CHBDmsSqlClientInterface()
{
}
