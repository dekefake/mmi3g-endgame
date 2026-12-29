/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CFolderQueryQueue=0x09613984 _ZN23CHBDmsSqlClientListenerD2Ev=0x08f5b1f4 _ZN17CFolderQueryQueueD0Ev=0x087b9c18 _ZdlPv=0x0807e414 _ZTV15CFolderModeCtrl=0x096139c4 _ZN19CFolderModeCtrlDataD1Ev=0x087bd284 _ZN15CFolderModeCtrlD0Ev=0x087c1a18 */

#pragma interface

class CHBDmsSqlClientListener {
public:
    virtual ~CHBDmsSqlClientListener();
};

class CFolderModeCtrlData {
public:
    ~CFolderModeCtrlData();

    int m_0;
};

class CFolderModeCtrl : public CHBDmsSqlClientListener {
public:
    virtual ~CFolderModeCtrl();
    void reset() __asm__("FUN_087c03d8");

    int m_4;
    CFolderModeCtrlData m_8;
};

class CFolderQueryQueue : public CHBDmsSqlClientListener {
public:
    virtual ~CFolderQueryQueue();
    void reset() __asm__("FUN_087a4f20");
};

CFolderQueryQueue::~CFolderQueryQueue()
{
    reset();
}

CFolderModeCtrl::~CFolderModeCtrl()
{
    reset();
}
