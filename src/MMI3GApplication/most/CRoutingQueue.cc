/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN13CRoutingQueueD1Ev=0x0873ac70 */
class CRoutingQueue {
public:
    ~CRoutingQueue();

private:
    void clear() __asm__("FUN_0873ac58");
};

CRoutingQueue::~CRoutingQueue()
{
    clear();
}
