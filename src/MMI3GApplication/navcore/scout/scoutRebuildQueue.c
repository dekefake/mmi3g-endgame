/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-omit-frame-pointer -Isrc/MMI3GApplication/navcore/scout */
/* asmtree-syms: memcpy=0x08049910 */
#include "scoutLabel.h"

extern ScoutQueue *s_openQueue __asm__("d_09c43e50");
extern char s_isBackward __asm__("d_09c43f38");
extern char s_isLocal __asm__("d_09c43e6c");
extern const char s_argumentError[] __asm__("s_09427874");

void *memcpy(void *target, const void *source, unsigned size);
void scoutClearQueue(ScoutQueue *queue) __asm__("FUN_0824593c");
int scoutIsOpened(unsigned link) __asm__("FUN_08248160");
void scoutUpdatePriority(ScoutLabel *label) __asm__("FUN_082408fc");
void scoutRebuildQueue(int roadClass, ScoutQueue *queue) __asm__("FUN_08245ee0");

static __inline__ int isOpposite(const unsigned options)
{
    return (options >> 19) & 1;
}

void scoutRebuildQueue(int roadClass, ScoutQueue *queue)
{
    ScoutQueue rebuilt;
    ScoutQueue *opened;
    ScoutLabel *label;
    ScoutLabel **slot;
    short i;
    if (!queue) {
        tmcTrace(&scoutTraceError, s_argumentError, SCOUT_ERROR_ARGUMENT, 772, errorText(SCOUT_ERROR_ARGUMENT));
        return;
    }
    opened = s_openQueue;
    s_openQueue = queue;
    i = 0;
    scoutClearQueue(&rebuilt);
    rebuilt.m_index = queue->m_index;
    slot = queue->m_labels;
    for (; i < SCOUT_QUEUE_LEVELS; i++, slot++) {
        while ((label = *slot) != 0) {
            unsigned link;
            unsigned state;
            int priority;
            unsigned options;
            *slot = (*slot)->m_next;
            label->m_isQueued = 0;
            label->m_next = 0;
            link = label->m_previousLink;
            options = *(const unsigned *)&label->m_options;
            priority = label->m_priority;
            if (s_isBackward ? !hasOption(options, 0x80000) : isOpposite(options) == 1)
                link |= 1;
            state = label->m_options & SCOUT_LABEL_STATE;
            if ((state == SCOUT_LABEL_LIMITED || state == SCOUT_LABEL_PASSED ? priority < label->m_limit : priority < 0) ||
                (int)(label->m_options & 7) <= roadClass || (s_isLocal && (label->m_options & 0x4000007) == 0x4000001) ||
                scoutIsOpened(link)) {
                scoutUpdatePriority(label);
                scoutInsertLabel(&rebuilt, label);
            } else {
                scoutFreeLabel(label, 0);
            }
        }
    }
    {
        ScoutLabel *waiting = queue->m_waiting;
        while (waiting) {
            ScoutLabel *const next = waiting->m_next;
            waiting->m_flags &= ~SCOUT_LABEL_WAITING;
            scoutUpdatePriority(waiting);
            scoutInsertLabel(&rebuilt, waiting);
            waiting = next;
        }
    }
    queue->m_waiting = 0;
    memcpy(queue, &rebuilt, sizeof rebuilt);
    queue->m_first = (ScoutLabel **)((char *)queue + ((char *)rebuilt.m_first - (char *)&rebuilt));
    s_openQueue = opened;
}
