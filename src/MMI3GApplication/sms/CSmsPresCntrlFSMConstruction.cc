/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV10CSmsResult=0x096f1850 _ZN10CSmsResultD1Ev=0x089727d4 _ZN10CSmsResultD0Ev=0x089727ec _ZdlPv=0x0807e414 _ZTV35CSmsPresCntrlFSMEventListenerObject=0x096f18a0 _ZN35CSmsPresCntrlFSMEventListenerObjectD1Ev=0x08972a98 _ZN35CSmsPresCntrlFSMEventListenerObjectD0Ev=0x08972ab4 _ZTV16CSmsPresCntrlFSM=0x096f18d0 _ZN29CSmsPresCntrlFSMEventListenerD2Ev=0x08972c28 _ZN16CSmsPresCntrlFSMD1Ev=0x08972c80 _ZN16CSmsPresCntrlFSMD0Ev=0x08972c48 */

#pragma interface

class CSmsPresCntrlFSMEventListener {
public:
    virtual ~CSmsPresCntrlFSMEventListener();
};

class CSmsPresCntrlFSM : public CSmsPresCntrlFSMEventListener {
public:
    virtual ~CSmsPresCntrlFSM();
};

class CSmsPresCntrlFSMEvent {
public:
    static void removeReceiver(CSmsPresCntrlFSM *receiver) __asm__("FUN_08972b20");
};

class CSmsPresCntrlFSMEventListenerObject {
public:
    virtual ~CSmsPresCntrlFSMEventListenerObject();

    int m_4;
};

class CSmsResult {
public:
    virtual ~CSmsResult();
};

CSmsResult::~CSmsResult()
{
}

CSmsPresCntrlFSMEventListenerObject::~CSmsPresCntrlFSMEventListenerObject()
{
    m_4 = 0;
}

CSmsPresCntrlFSM::~CSmsPresCntrlFSM()
{
    CSmsPresCntrlFSMEvent::removeReceiver(this);
}
