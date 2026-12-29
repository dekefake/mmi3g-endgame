/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CGGRFrameQueueD1Ev=0x092ee554 */

class CGSkyRenderer {
public:
    void releaseTexture() __asm__("FUN_092ed184");

    int m_0;
};

class CGGRFrameQueue : public CGSkyRenderer {
public:
    ~CGGRFrameQueue();
};

CGGRFrameQueue::~CGGRFrameQueue()
{
    releaseTexture();
}
