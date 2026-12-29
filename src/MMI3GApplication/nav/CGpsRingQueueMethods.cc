/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CRouteSegment;
class SSlotQueue;

class CGpsRingQueue {
public:
    static CGpsRingQueue *instance() __asm__("FUN_081fcb04");
    static CGpsRingQueue *requests() __asm__("FUN_081fcb20");
};

class CNonHriState {
public:
    void doStart(const CRouteSegment *segment) __asm__("FUN_081fd208");
    void start(int count, const CRouteSegment *segment) __asm__("FUN_081fd23c");

    int m_0[2];
    int m_8;
    int m_12;
};

CGpsRingQueue *slotQueue_validate(SSlotQueue *queue) __asm__("FUN_081fc968");
extern SSlotQueue sobToNavtask __asm__("d_09a775d8");
extern SSlotQueue navtaskToSob __asm__("d_09a7761c");

CGpsRingQueue *CGpsRingQueue::instance()
{
    return slotQueue_validate(&sobToNavtask);
}

CGpsRingQueue *CGpsRingQueue::requests()
{
    return slotQueue_validate(&navtaskToSob);
}

void CNonHriState::start(int count, const CRouteSegment *segment)
{
    m_8 = 0;
    m_12 = count;
    doStart(segment);
}
