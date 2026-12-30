/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _GLOBAL__I_tmcMainQueue=0x0825f344 _ZN11TmcJobQueueC1Ev=0x0825ec9c tmcMainQueue=0x09c906c0 */

class TmcJobQueue {
public:
    TmcJobQueue();

private:
    int m_0;
    int m_4;
    int m_8;
};

TmcJobQueue tmcMainQueue;
