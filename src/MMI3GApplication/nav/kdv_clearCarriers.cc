/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms:  */
struct SChunkList;

struct SAreaMemory {
    int m_isOpen;
};

struct SCdmMutex;

extern SAreaMemory *areaMemory __asm__("d_09a5bf9c");
extern SCdmMutex carrierMutex __asm__("d_09d2a8f8");
SChunkList *openAreaMemory() __asm__("FUN_08ed6468");
int enterCdmMutex(SCdmMutex *mutex) __asm__("FUN_08e88e3c");
int acquireCdmMutex(SCdmMutex *mutex) __asm__("FUN_08e88f4c");
int releaseCdmMutex(SCdmMutex *mutex) __asm__("FUN_08e88ed8");
void initChunkList(SChunkList *list) __asm__("FUN_08ea8f88");
void clearCarriers() __asm__("FUN_08ed325c");

static inline SChunkList *carrierList()
{
    if (!areaMemory)
        return openAreaMemory();
    return (SChunkList *)(areaMemory + 1);
}

void clearCarriers()
{
    SChunkList *carriers = carrierList();
    if (carriers) {
        enterCdmMutex(&carrierMutex);
        acquireCdmMutex(&carrierMutex);
        initChunkList(carriers);
        releaseCdmMutex(&carrierMutex);
    }
}
