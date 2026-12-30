/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/nav */
/* asmtree-syms:  */
#include "navQueues.h"

int createSlotRing(int *queue, unsigned count, unsigned itemSize, unsigned *lengths, SSlotState *slots, char *storage,
                   const char *name, int id, NavQueueHandler handler) __asm__("FUN_08ea1758");

void slotQueue_initialize(SSlotQueue *queue, int slotCount, unsigned slotSize, SSlotState *slots, char *storage, const char *name,
                          int id, NavQueueHandler handler)
{
    queue->m_slots = slots;
    queue->m_slotCount = slotCount;
    queue->m_slotSize = slotSize;
    queue->m_storage = storage;
    queue->m_magic1 = SLOT_QUEUE_MAGIC;
    queue->m_magic2 = SLOT_QUEUE_MAGIC;
    queue->m_magic3 = SLOT_QUEUE_MAGIC;
    fillBytes((char *)queue->m_queue, 0, sizeof(queue->m_queue));
    fillBytes((char *)queue->m_slots, 0, queue->m_slotCount * sizeof(SSlotState));
    fillBytes(queue->m_storage, 0, queue->m_slotSize * queue->m_slotCount);
    createSlotRing(queue->m_queue, queue->m_slotCount, queue->m_slotSize, 0, queue->m_slots, queue->m_storage, name, id,
                   handler);
}
