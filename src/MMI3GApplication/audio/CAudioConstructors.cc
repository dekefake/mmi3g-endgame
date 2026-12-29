/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CAudioMngWrapperC1Ev=0x08366050 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN20CAudioMngWrapperItemC1Ev=0x08365ee8 _ZN29CSyncJobListBaseEventReceiverC1Ev=0x08429924 _ZN37CAudioManagementPresCtrlEventReceiverC1Ev=0x087ea010 _ZN9CHBObjectC2Ev=0x08075388 _ZTV16CAudioMngWrapper=0x09494678 _ZTV29CSyncJobListBaseEventReceiver=0x0951152c _ZTV37CAudioManagementPresCtrlEventReceiver=0x09633930 _Znwj=0x0807e738 */
void *operator new(unsigned size) throw();

#pragma interface

class CAudioManagementPresCtrlEventReceiver;
class CAudioMngWrapper;
class CAudioMngWrapperItem;
class CHBEventReceiver;
class CHBObject;
class CSyncJobListBaseEventReceiver;

class CHBObject {
public:
    CHBObject();
    virtual ~CHBObject();
};

class CAudioMngWrapper : public CHBObject {
public:
    virtual ~CAudioMngWrapper();
    CAudioMngWrapper();

    int m_4[4];
    CAudioMngWrapperItem *m_20;
};

class CAudioMngWrapperItem {
public:
    CAudioMngWrapperItem();

    int m_0[16];
};

class CHBEventReceiver {
public:
    CHBEventReceiver();
    virtual ~CHBEventReceiver();
};

class CSyncJobListBaseEventReceiver : public CHBEventReceiver {
public:
    virtual ~CSyncJobListBaseEventReceiver();
    CSyncJobListBaseEventReceiver();
};

class CAudioManagementPresCtrlEventReceiver : public CHBEventReceiver {
public:
    virtual ~CAudioManagementPresCtrlEventReceiver();
    CAudioManagementPresCtrlEventReceiver();
};

CAudioMngWrapper::CAudioMngWrapper()
{
    m_20 = new CAudioMngWrapperItem;
}

CSyncJobListBaseEventReceiver::CSyncJobListBaseEventReceiver()
{
}

CAudioManagementPresCtrlEventReceiver::CAudioManagementPresCtrlEventReceiver()
{
}

CAudioMngWrapper *createCAudioMngWrapper() __asm__("FUN_0804e234");
CAudioMngWrapper *createCAudioMngWrapper()
{
    return new CAudioMngWrapper;
}
