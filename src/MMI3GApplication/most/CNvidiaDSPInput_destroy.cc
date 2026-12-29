/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CHBWorkerThreadD2Ev=0x08c78280 _ZN15CNvidiaDSPInputD0Ev=0x08741520 _ZN19CNvidiaMessageQueueD1Ev=0x08739e2a _ZTV15CNvidiaDSPInput=0x095ddb74 _ZdlPv=0x0807e414 */
#pragma interface

class CNvidiaMessageQueue {
public:
    ~CNvidiaMessageQueue();

private:
    int m_0;
};

int clearMessages(CNvidiaMessageQueue *part) __asm__("FUN_08739e4c");

class CHBWorkerThread {
public:
    virtual ~CHBWorkerThread();

private:
    int m_4[10];
};

class CNvidiaDSPInput : public CHBWorkerThread {
public:
    virtual ~CNvidiaDSPInput();

private:
    CNvidiaMessageQueue m_44;
};

CNvidiaDSPInput::~CNvidiaDSPInput()
{
    clearMessages(&m_44);
}
