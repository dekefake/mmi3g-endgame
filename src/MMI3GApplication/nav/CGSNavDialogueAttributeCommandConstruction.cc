/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CSNavServiceBase=0x0984f1c0 _ZN16CSNavServiceBaseD1Ev=0x08dad3b4 _ZN16CSNavServiceBaseD0Ev=0x08dad3cc _ZdlPv=0x0807e414 _ZN16CSNavServiceBaseD2Ev=0x08dad39c _ZTV17CNavCommandObject=0x0984f238 _ZN17CNavCommandObjectD1Ev=0x08dae784 _ZN17CNavCommandObjectD0Ev=0x08dae79c _ZN17CNavCommandObjectD2Ev=0x08dae6fc _ZTV13CGSNavService=0x0984f1a4 _ZN16CSNavServiceDataD1Ev=0x08dae7c4 _ZN13CGSNavServiceD0Ev=0x08dae81c _ZTV11CNavCommand=0x0984f3b4 _ZN11CNavCommandD1Ev=0x08daedd8 _ZN11CNavCommandD0Ev=0x08daedf0 */

#pragma interface

class CSNavServiceBase {
public:
    virtual ~CSNavServiceBase();
};

class CSNavServiceData {
public:
    ~CSNavServiceData();

    int m_0;
};

class CGSNavService : public CSNavServiceBase {
public:
    virtual ~CGSNavService();

    CSNavServiceData m_4;
};

class CNavCommand {
public:
    virtual ~CNavCommand();
};

class CNavCommandObject {
public:
    virtual ~CNavCommandObject();
};

CSNavServiceBase::~CSNavServiceBase()
{
}

CNavCommandObject::~CNavCommandObject()
{
}

CGSNavService::~CGSNavService()
{
}

CNavCommand::~CNavCommand()
{
}
