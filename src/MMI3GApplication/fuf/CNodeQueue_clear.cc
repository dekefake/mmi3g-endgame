/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12SBranchPointD1Ev=0x08e6edda _ZdlPv=0x0807e414 */

struct SBranchPoint {
    ~SBranchPoint();
};

struct CBranchPointQueue {
    int m_amount;
    SBranchPoint *take() __asm__("FUN_08e6ee10");
};

struct CBranchTraversorQueue {
    int m_0[4];
    CBranchPointQueue m_queue;
    void clear() __asm__("FUN_08e6ee3c");
};

void CBranchTraversorQueue::clear()
{
    while (m_queue.m_amount > 0)
        delete m_queue.take();
}
