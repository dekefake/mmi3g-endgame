/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */

void *hbOperatorNew(unsigned size) __asm__("FUN_0807e738");
extern void *gPersistencyManagerInst __asm__("d_09a3798c");
void initPersistencyManager(void *p) __asm__("FUN_085165b4");
int getPersistencyMode(int *mgr) __asm__("FUN_08516618");

void *getPersistencyManager() __asm__("FUN_085165c8");
void *getPersistencyManager()
{
    if (!gPersistencyManagerInst) {
        void *p = hbOperatorNew(4);
        if (p)
            initPersistencyManager(p);
        gPersistencyManagerInst = p;
    }
    return gPersistencyManagerInst;
}

int isPersistencyModeReady() __asm__("FUN_08519b58");
int isPersistencyModeReady()
{
    return getPersistencyMode((int *)getPersistencyManager()) == 2;
}

void closePersistencyHandleA(char *self) __asm__("FUN_0851d47c");
void resetPersistencyBufferA(char *buf) __asm__("FUN_085191dc");
void resetPersistencyBufferB(char *buf) __asm__("FUN_0851923c");
void finalizePersistencyCleanup(char *self) __asm__("FUN_0851b124");

class CPersistencyFileIOCleanup {
public:
    char m_pad0[28];
    char m_buffer[4];

    void shutdown() __asm__("FUN_0851d4d8");
};

void CPersistencyFileIOCleanup::shutdown()
{
    closePersistencyHandleA((char *)this);
    resetPersistencyBufferA(m_buffer);
    resetPersistencyBufferB(m_buffer);
    finalizePersistencyCleanup((char *)this);
}
