/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGFIFOQueue;

class CHBBrowserQueueItem {
public:
    CGFIFOQueue *doFifo() __asm__("FUN_083a8804");

private:
    int m_pad0;
    CGFIFOQueue *m_fifo;
};

CGFIFOQueue *CHBBrowserQueueItem::doFifo()
{
    return m_fifo;
}
