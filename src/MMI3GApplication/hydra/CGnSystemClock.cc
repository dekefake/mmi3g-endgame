/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fdelayed-branch -fno-exceptions -fno-rtti -fomit-frame-pointer */
/* asmtree-syms: usleep=0x08049638 pthread_key_delete=0x08049814 _syspage_ptr=0x09a610f4 _ZdlPv=0x0807e414 */

struct SysPage {
    char pad[32];
    unsigned short qtimeOffset;
};

struct TraceAdmin {
    const void *vtable;
};

extern "C" {
int usleep(unsigned usec);
int pthread_key_delete(int key);
void sysMutexLock(void *mutex) __asm__("FUN_080b570c");
int sysMutexUnlock(void *mutex) __asm__("FUN_080b5744");
}

extern SysPage *_syspage_ptr;
extern int g_clockRefCount __asm__("d_09a318c4");
extern char g_clockMutex[] __asm__("d_09a318c8");
extern void *g_qtimePtr __asm__("d_09a318cc");
extern int g_traceTlsKey __asm__("d_09a318d0");
extern const void *vtableTraceAdmin __asm__("d_093de588");
extern int g_heapModuleCount __asm__("d_09a5ae68");
extern char g_heapModuleMutex[] __asm__("d_09a5ae6c");
extern const char *g_heapModules[] __asm__("d_09d0b3cc");

int sleepMilliseconds(int ms) __asm__("FUN_080b5410");
int sleepMilliseconds(int ms)
{
    return usleep(ms * 1000);
}

int openClock() __asm__("FUN_080b5434");
int openClock()
{
    sysMutexLock(g_clockMutex);
    int count = g_clockRefCount;
    if (count == 0)
        g_qtimePtr = (char *)_syspage_ptr + _syspage_ptr->qtimeOffset;
    g_clockRefCount = count + 1;
    return sysMutexUnlock(g_clockMutex);
}

void deleteTraceAdmin(TraceAdmin *self) __asm__("FUN_080b58fc");
void deleteTraceAdmin(TraceAdmin *self)
{
    self->vtable = &vtableTraceAdmin;
    int key = g_traceTlsKey;
    if (key != -1)
        pthread_key_delete(key);
    operator delete(self);
}

int registerHeapModule(const char *name) __asm__("FUN_08cdf744");
int registerHeapModule(const char *name)
{
    sysMutexLock(g_heapModuleMutex);
    unsigned count = g_heapModuleCount;
    if (count <= 15u) {
        g_heapModules[count] = name;
        g_heapModuleCount = count + 1;
    }
    return sysMutexUnlock(g_heapModuleMutex);
}
