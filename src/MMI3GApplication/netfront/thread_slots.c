/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */
#include "shell.h"

struct ThreadLock {
    int m_words[2];
};

struct ThreadSlots {
    struct ThreadLock m_locks[4];
    int m_requests[4];
    int m_replies[4];
    int m_events[4];
    int m_threads[4];
    int m_first;
    int m_second;
    int m_isIdle[4];
};

int ThreadLock_init(struct ThreadLock *lock) __asm__("FUN_089ff7b4");
void ThreadLock_destroy(struct ThreadLock *lock) __asm__("FUN_089ff7f4");
int Signal_post(int signal, int value) __asm__("FUN_08aee820");

int ThreadSlots_init(struct ThreadSlots *slots) __asm__("FUN_089ff81c");
int ThreadSlots_init(struct ThreadSlots *slots)
{
    int i;

    for (i = 0; i < 4; i++) {
        ThreadLock_init(&slots->m_locks[i]);
        slots->m_isIdle[i] = 1;
        slots->m_requests[i] = 0;
        slots->m_replies[i] = 0;
        slots->m_events[i] = 0;
        slots->m_threads[i] = 0;
    }
    slots->m_first = 0;
    slots->m_second = 0;
    return 1;
}

void ThreadSlots_destroy(struct ThreadSlots *slots) __asm__("FUN_089ff880");
void ThreadSlots_destroy(struct ThreadSlots *slots)
{
    int i;

    for (i = 0; i < 4; i++) {
        ThreadLock_destroy(&slots->m_locks[i]);
        if (slots->m_requests[i])
            Signal_post(slots->m_requests[i], -1);
        if (slots->m_replies[i])
            Signal_post(slots->m_replies[i], -1);
        if (slots->m_events[i])
            Signal_post(slots->m_events[i], -1);
        if (slots->m_threads[i])
            Signal_post(slots->m_threads[i], -1);
    }
    if (slots->m_first)
        Signal_post(slots->m_first, -1);
    if (slots->m_second)
        Signal_post(slots->m_second, -1);
    nfMemset(slots, 0, sizeof(*slots));
}
