/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV18CSmsGenOAIfActions=0x096f1cc8 _ZN18CSmsGenOAIfActionsD1Ev=0x08973b30 _ZN18CSmsGenOAIfActionsD0Ev=0x08973b4c _ZdlPv=0x0807e414 _ZTV14CSmsGenOAIfFSM=0x096f1d2c _ZN20CPersistenceIntArrayD1Ev=0x080728e0 _ZN27CSmsGenOAIfFSMEventListenerD2Ev=0x08973d14 _ZN14CSmsGenOAIfFSMD1Ev=0x08973de8 _ZN14CSmsGenOAIfFSMD0Ev=0x08973da4 */

#pragma interface

class CPersistenceIntArray {
public:
    ~CPersistenceIntArray();

    int m_0;
};

class CSmsGenOAIfActions {
public:
    virtual ~CSmsGenOAIfActions();

    int m_4;
};

class CSmsGenOAIfFSMEventListener {
public:
    virtual ~CSmsGenOAIfFSMEventListener();

    int m_4[30];
};

class CSmsGenOAIfFSM : public CSmsGenOAIfFSMEventListener {
public:
    virtual ~CSmsGenOAIfFSM();

    CPersistenceIntArray m_124;
};

class CSmsGenOAIfFSMEvent {
public:
    static void removeReceiver(CSmsGenOAIfFSM *receiver) __asm__("FUN_08973bbc");
};

CSmsGenOAIfActions::~CSmsGenOAIfActions()
{
    m_4 = 0;
}

CSmsGenOAIfFSM::~CSmsGenOAIfFSM()
{
    CSmsGenOAIfFSMEvent::removeReceiver(this);
}
