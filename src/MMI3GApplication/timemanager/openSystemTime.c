/* cflags: -gcc=3.4 -O3 -fdelayed-branch -fno-strict-aliasing -falign-functions=2 -falign-jumps=1 -falign-loops=1 -falign-labels=1 -fno-gcse -fno-rerun-cse-after-loop */

enum { SYSTEM_TIME_VERSION = 1, ERROR_NO_ENTRY = 2 };

typedef struct {
    short version;
    short offset;
    int base;
} SSystemTime;

extern volatile SSystemTime *systemTime __asm__("d_09ce0108");
extern int openError __asm__("d_09ce010c");
extern const char systemTimeName[] __asm__("s_0955b2f8");

int *errorNumber(void) __asm__("FUN_0804acc0");
int shmOpen(const char *name, int flags, int mode) __asm__("FUN_080493d0");
void *mapMemory(void *address, unsigned size, int protection, int flags, int file, int offset) __asm__("FUN_0804a240");
int closeFile(int file) __asm__("FUN_0804d12c");

int openSystemTime(void) __asm__("FUN_08555a98");

static inline void *mapFile(int file)
{
    return mapMemory(0, 16, 0x100, 1, file, 0);
}

static inline int isMapped(void)
{
    int result = 0;
    if (!systemTime || systemTime->version != SYSTEM_TIME_VERSION || systemTime->offset < 0)
        result = -1;
    return result;
}

int openSystemTime(void)
{
    int result = 0;
    if (!systemTime) {
        register int error __asm__("r8") = openError;
        if (error != 0 && error != ERROR_NO_ENTRY) {
            result = -1;
            *errorNumber() = error;
        } else {
            register int *number __asm__("r11") = errorNumber();
            int file;
            *number = 0;
            file = shmOpen(systemTimeName, 2, 0666);
            if (file == -1) {
                openError = *number;
            } else {
                void *memory = mapFile(file);
                systemTime = memory;
                if (memory == (void *)-1) {
                    systemTime = 0;
                    openError = *number;
                }
                register int (*close)(int) __asm__("r9") = closeFile;
                close(file);
            }
            result = isMapped();
        }
    } else {
        result = isMapped();
    }
    return result;
}
