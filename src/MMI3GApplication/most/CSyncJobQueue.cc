/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CSyncJobQueueC1Ev=0x090428b0 _ZN17CGPointerListBaseC2Ev=0x0805f2ec */

class CGPointerListBase {
public:
    CGPointerListBase();
    int m_base[3];
};

class CSyncJobQueue : public CGPointerListBase {
public:
    CSyncJobQueue();
    int m_12;
};

CSyncJobQueue::CSyncJobQueue()
    : m_12(0)
{
}
