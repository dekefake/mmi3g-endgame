/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV23CHBDmsSqlClientListener=0x09930108 _ZN23CHBDmsSqlClientListenerD2Ev=0x08f5b1f4 _ZTV29CPDMSUserDefinedFunctionsBase=0x09930170 _ZN29CPDMSUserDefinedFunctionsBaseD2Ev=0x08f5b308 _ZTV12CDMSDatabase=0x09930198 _ZN14CPDMSCollatorsC1Ev=0x085c0d08 _ZN12CDMSDatabaseC2Ev=0x08f5b468 _ZTV24CHBDmsSqlClientInterface=0x099301e4 _ZN24CHBDmsSqlClientInterfaceD2Ev=0x08f5b4cc */

#pragma interface

class CPDMSCollators {
public:
    CPDMSCollators();

    int m_0;
};

class CDMSDatabase {
public:
    CDMSDatabase();
    virtual ~CDMSDatabase();

    CPDMSCollators m_4;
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

CPDMSUserDefinedFunctionsBase::~CPDMSUserDefinedFunctionsBase()
{
}

CDMSDatabase::CDMSDatabase()
{
}

CHBDmsSqlClientInterface::~CHBDmsSqlClientInterface()
{
}
