/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: memset=0x0804b7cc */
class SData;

class CSensorAdapter {
public:
    int getSharedMemory(int, int, int) __asm__("FUN_08eef930");
    int getSharedMemory2(int value, int value2) __asm__("FUN_08ee0c94");
};

extern SData g_data __asm__("d_09a5be28");
extern const char s_installSPRCFGNAVCOREHAVE[] __asm__("s_09892380");

extern "C" {
void *memset(void *dst, int value, unsigned size);
}

void rgTrace(SData *, const char *, int) __asm__("FUN_08e832b0");
int installSystem(int from, int name, int isForced) __asm__("FUN_08ebbd7c");
void initNote(void *note) __asm__("FUN_08edda90");
int resetGps(int, int, int) __asm__("FUN_08eca1d0");
void releaseMemory(int memory) __asm__("FUN_08eefa00");

int installSystem(int from, int name, int isForced)
{
    rgTrace(&g_data, s_installSPRCFGNAVCOREHAVE, isForced);
    return 0;
}

void initNote(void *note)
{
    memset(note, 0, 64);
    memset(note, 0, 64);
}

int CSensorAdapter::getSharedMemory2(int value, int value2)
{
    return getSharedMemory(1, value, value2);
}

void releaseMemory(int memory)
{
    resetGps(memory, 0, 0);
}
