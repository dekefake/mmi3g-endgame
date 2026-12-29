/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CGFIFOQueue6createEv=0x08f77110 _ZN12CHBMutexPairC1Eii=0x080847d8 _ZN13CBrowserQueueC1Ev=0x083a8964 _ZN17CBrowserQueueBaseC2EP11CGFIFOQueue=0x083a87c0 */
class CGFIFOQueue {
public:
    static CGFIFOQueue *create();
};

class CBrowserQueueBase {
public:
    CBrowserQueueBase(CGFIFOQueue *queue);

private:
    CGFIFOQueue *m_queue;
};

class CHBMutexPair {
public:
    CHBMutexPair(int isRecursive, int isShared);

private:
    int m_data[2];
};

class CBrowserQueue : public CBrowserQueueBase {
public:
    CBrowserQueue();

private:
    CHBMutexPair m_mutex;
    int m_amount;
};

CBrowserQueue::CBrowserQueue() : CBrowserQueueBase(CGFIFOQueue::create()), m_mutex(1, 0), m_amount(0)
{
}
