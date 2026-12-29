/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZTV16CSyncChannelBase=0x0998221c _ZN20CQueueTriggerHandlerC2Ev=0x09042840 _ZN13CSyncJobQueueC1Ev=0x090428b0 _ZN16CSyncChannelBaseC2Eiiiii=0x090428d0 */

#pragma interface

class CQueueTriggerHandler {
public:
    CQueueTriggerHandler();
    virtual ~CQueueTriggerHandler();
    void attach() __asm__("FUN_09042728");

    int m_4[3];
};

class CSyncJobQueue {
public:
    CSyncJobQueue();
    int m_0[4];
};

class CSyncChannelBase : public CQueueTriggerHandler {
public:
    CSyncChannelBase(int device, int kind, int source, int sink, int width);

private:
    int m_16;
    CSyncJobQueue m_20;
    int m_36;
    int m_40;
    int m_44;
    int m_48;
    int m_state;
    int m_56;
};

CSyncChannelBase::CSyncChannelBase(int device, int kind, int source, int sink, int width)
    : m_16(device)
{
    m_36 = source;
    m_40 = sink;
    m_56 = kind;
    m_44 = width;
    m_48 = 0;
    m_state = 1;
    attach();
}
