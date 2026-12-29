/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: .LC0=0x093d5ffc */

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern "C" int pthread_key_create(int *key, void (*destroy)(void *)) __asm__("FUN_0804ac50");
extern "C" int pthread_key_delete(int key) __asm__("FUN_08049814");
extern "C" void *pthread_getspecific(int key) __asm__("FUN_080491a0");
extern "C" int MsgReceive(int channel, void *message, int size, void *info) __asm__("FUN_0804c01c");
extern "C" int *__get_errno_ptr() __asm__("FUN_0804acc0");

extern int s_isKeyCreated __asm__("d_09a31824");
extern int s_threadKey __asm__("d_09a6b57c");
extern int g_threadSlots __asm__("d_09a31864");

struct CHBThreadData {
    int m_0[70];
    void *m_slots[1];
};

int hbReceive(const int &channel, void *message, int size) __asm__("FUN_08080c8c");
int hbCreateThreadKey() __asm__("FUN_08080ea8");
void hbDeleteThreadKey() __asm__("FUN_08080ee8");
void **hbThreadSlot(int slot) __asm__("FUN_08080f34");
CHBThreadData *hbCurrentThread() __asm__("FUN_08080fa0");

int hbReceive(const int &channel, void *message, int size)
{
    int result;
    do {
        result = MsgReceive(channel, message, size, 0);
    } while (result == 0 || (result == -1 && *__get_errno_ptr() == 4));
    return result;
}

int hbCreateThreadKey()
{
    int isCreated = 0;
    if (s_isKeyCreated == 0 && pthread_key_create(&s_threadKey, 0) == 0) {
        s_isKeyCreated = 1;
        isCreated = 1;
    }
    return isCreated;
}

void hbDeleteThreadKey()
{
    if (s_isKeyCreated) {
        if (pthread_key_delete(s_threadKey))
            hbAssertFailed(163, "CHBThreadQNX.cpp");
        s_isKeyCreated = 0;
    }
}

static inline int isUnusable(int slot, CHBThreadData *thread) { return slot >= g_threadSlots || thread == 0; }

void **hbThreadSlot(int slot)
{
    void **address = 0;
    CHBThreadData *thread = (CHBThreadData *)pthread_getspecific(s_threadKey);
    if (slot < 0 || isUnusable(slot, thread))
        hbAssertFailed(253, "CHBThreadQNX.cpp");
    else
        address = &thread->m_slots[slot];
    return address;
}

CHBThreadData *hbCurrentThread()
{
    if (s_isKeyCreated)
        return (CHBThreadData *)pthread_getspecific(s_threadKey);
    return 0;
}
