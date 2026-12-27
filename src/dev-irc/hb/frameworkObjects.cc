/* cflags: -gcc=3.4 -Os -fno-exceptions -fno-rtti */
struct CHBMutex {
    int sync[2];
};

struct CHBTraceInfo {
    const char *name;
    char levels;
    unsigned char sinks;
    char flags;
    unsigned short id;
};

CHBMutex ircLogsMutex __asm__("d_080761e4");
CHBMutex ircTriggerMutex __asm__("d_080761ec");
CHBMutex traceMutex __asm__("d_080762a4");
CHBMutex scopeMutex __asm__("d_080763d8");
CHBTraceInfo nullTraceInfo __asm__("d_080763e0");
CHBTraceInfo scopePersistenceTrace __asm__("d_080763ec");
