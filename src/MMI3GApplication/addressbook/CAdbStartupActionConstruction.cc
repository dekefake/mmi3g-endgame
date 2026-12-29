/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV18CAddressbookAction=0x09682ba4 _ZN18CAddressbookActionD2Ev=0x08879dc4 _ZTV20CAddressbookTaskBase=0x09682b88 _ZN20CAddressbookTaskBaseD2Ev=0x08879e50 _ZTV17CAdbStartupAction=0x09682c90 _ZN21CAdbStartupActionBaseC2Ev=0x08879e24 _ZN17CAdbStartupActionC1EP20CAddressbookPresCtrl=0x08879ebc _ZTV12CCarRefTaskA=0x09682cac _ZN8SABEntryC1Ev=0x085bf2b0 _ZN12CCarRefTaskAC1EP10STaskOwnerRKi=0x08879ee0 _ZTV12CCarIntTaskA=0x09682d70 _ZN12CCarIntTaskAC1EP10STaskOwneri=0x08879ff4 _ZTV12CCarInitTask=0x09682edc _ZN12CCarInitTaskC1EP10STaskOwner=0x0887a574 _ZTV12CCarIntTaskB=0x09682f14 _ZN12CCarIntTaskBC1EP10STaskOwneri=0x0887a598 */

#pragma interface

class AddressbookValueA;
class CAddressbookPresCtrl;
class STaskOwner;

class CAdbStartupActionBase {
public:
    CAdbStartupActionBase();
    virtual ~CAdbStartupActionBase();
};

class CAdbStartupAction : public CAdbStartupActionBase {
public:
    CAdbStartupAction(CAddressbookPresCtrl *addressbookPresCtrl);
    virtual ~CAdbStartupAction();
};

class CAddressbookAction {
public:
    virtual ~CAddressbookAction();
};

class CAddressbookTaskBase : public CAddressbookAction {
public:
    virtual ~CAddressbookTaskBase();
};

class CCarInitTask : public CAdbStartupActionBase {
public:
    CCarInitTask(STaskOwner *taskOwner);
    virtual ~CCarInitTask();
};

class CCarIntTaskA : public CAdbStartupActionBase {
public:
    CCarIntTaskA(STaskOwner *taskOwner, int value);
    virtual ~CCarIntTaskA();

    int m_4[2];
    int m_12;
};

class CCarIntTaskB : public CAdbStartupActionBase {
public:
    CCarIntTaskB(STaskOwner *taskOwner, int value);
    virtual ~CCarIntTaskB();

    int m_4[2];
    int m_12;
};

class SABEntry {
public:
    SABEntry();
    AddressbookValueA &operator=(const int &other) __asm__("FUN_085be3e0");

    int m_0;
};

class CCarRefTaskA : public CAdbStartupActionBase {
public:
    CCarRefTaskA(STaskOwner *taskOwner, const int &value);
    virtual ~CCarRefTaskA();

    int m_4[2];
    SABEntry m_12;
};

CAddressbookAction::~CAddressbookAction()
{
}

CAddressbookTaskBase::~CAddressbookTaskBase()
{
}

CAdbStartupAction::CAdbStartupAction(CAddressbookPresCtrl *addressbookPresCtrl)
{
}

CCarRefTaskA::CCarRefTaskA(STaskOwner *taskOwner, const int &value)
{
    m_12 = value;
}

CCarIntTaskA::CCarIntTaskA(STaskOwner *taskOwner, int value)
{
    m_12 = value;
}

CCarInitTask::CCarInitTask(STaskOwner *taskOwner)
{
}

CCarIntTaskB::CCarIntTaskB(STaskOwner *taskOwner, int value)
{
    m_12 = value;
}
