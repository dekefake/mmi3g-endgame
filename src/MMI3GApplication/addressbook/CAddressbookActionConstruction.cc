/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV18CAddressbookAction=0x09682ba4 _ZN18CAddressbookActionD1Ev=0x08879ddc _ZN18CAddressbookActionD0Ev=0x08879df4 _ZdlPv=0x0807e414 _ZTV17CAddressbookTask5=0x09682c30 _ZN20CAddressbookTaskBaseD2Ev=0x08879e50 _ZN17CAddressbookTask5D1Ev=0x0887a088 _ZN17CAddressbookTask5D0Ev=0x0887a0a8 _ZN17CAddressbookTask5D2Ev=0x0887a068 _ZTV17CAddressbookTask4=0x09682bf8 _ZN17CAddressbookTask4D1Ev=0x0887a2c0 _ZN17CAddressbookTask4D0Ev=0x0887a2e0 _ZN17CAddressbookTask4D2Ev=0x0887a2a0 _ZTV17CAddressbookTask3=0x09682bdc _ZN9CHBStringD1Ev=0x08077774 _ZN17CAddressbookTask3D1Ev=0x0887a3d8 _ZN17CAddressbookTask3D0Ev=0x0887a408 _ZN17CAddressbookTask3D2Ev=0x0887a3a8 _ZTV17CAddressbookTask2=0x09682bc0 _ZN17CAddressbookTask2D1Ev=0x0887a4e0 _ZN17CAddressbookTask2D0Ev=0x0887a500 _ZN17CAddressbookTask2D2Ev=0x0887a4c0 */
#include "CHBString.h"

#pragma interface

class CAddressbookAction {
public:
    virtual ~CAddressbookAction();
};

class CAddressbookTaskBase {
public:
    virtual ~CAddressbookTaskBase();
};

class CAddressbookTask2 : public CAddressbookTaskBase {
public:
    virtual ~CAddressbookTask2();
};

class CAddressbookTask3 : public CAddressbookTaskBase {
public:
    virtual ~CAddressbookTask3();

    int m_4[2];
    CHBString m_12;
};

class CAddressbookTask4 : public CAddressbookTaskBase {
public:
    virtual ~CAddressbookTask4();
};

class CAddressbookTask5 : public CAddressbookTaskBase {
public:
    virtual ~CAddressbookTask5();
};

CAddressbookAction::~CAddressbookAction()
{
}

CAddressbookTask5::~CAddressbookTask5()
{
}

CAddressbookTask4::~CAddressbookTask4()
{
}

CAddressbookTask3::~CAddressbookTask3()
{
}

CAddressbookTask2::~CAddressbookTask2()
{
}
