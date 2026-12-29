/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CHBMOSTMsgQueueD1Ev=0x08de2f28 _ZN23CHBMOSTMsgQueueMember12D1Ev=0x08de2f10 */

class CHBMOSTMsgQueueMember12 {
public:
    ~CHBMOSTMsgQueueMember12();
};

class CHBMOSTMsgQueue {
public:
    ~CHBMOSTMsgQueue();

private:
    int m_pad0[3];
    CHBMOSTMsgQueueMember12 m_12;
};

CHBMOSTMsgQueue::~CHBMOSTMsgQueue()
{
}
