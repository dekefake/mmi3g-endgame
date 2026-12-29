/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavMessageQueue {
public:
    int remaining() __asm__("FUN_081fb74a");
};

class CTmcSegmentTable {
public:
    int remaining() __asm__("FUN_0825f148");

private:
    int m_pad0;
    CNavMessageQueue *m_navMessageQueue;
};

int CTmcSegmentTable::remaining()
{
    return m_navMessageQueue->remaining();
}
