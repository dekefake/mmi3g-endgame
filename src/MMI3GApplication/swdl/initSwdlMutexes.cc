/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/swdl */
struct CHBMutex;
extern CHBMutex s_firstMutex __asm__("d_09cf588c");
extern CHBMutex s_secondMutex __asm__("d_09cf5884");
extern CHBMutex s_thirdMutex __asm__("d_09cf587c");
void createMutex(CHBMutex *mutex, int isRecursive, int isShared) __asm__("FUN_080847d8");
void destroyMutex(CHBMutex *mutex) __asm__("FUN_080847ec");
void initSwdlMutexes(int initialize, int priority) __asm__("FUN_086e3188");

void initSwdlMutexes(int initialize, int priority)
{
    if (int isActive = priority == 0xffff && initialize == 1)
        createMutex(&s_firstMutex, 1, 0);
    if (int isActive = priority == 0xffff && initialize == 1)
        createMutex(&s_secondMutex, 1, 0);
    if (int isActive = priority == 0xffff && initialize == 1)
        createMutex(&s_thirdMutex, 1, 0);
    if (int isActive = priority == 0xffff && initialize == 0)
        destroyMutex(&s_thirdMutex);
    if (int isActive = priority == 0xffff && initialize == 0)
        destroyMutex(&s_secondMutex);
    if (int isActive = priority == 0xffff && initialize == 0)
        destroyMutex(&s_firstMutex);
}
