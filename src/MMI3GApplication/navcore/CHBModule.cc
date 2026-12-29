/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class SMemoryBlock;
class SMostEvent;
class SMostOwner;

class SMemoryChain {
public:
    int m_pad[2];
    SMemoryBlock *m_memoryBlock;
};

extern char g_data2[] __asm__("d_09a5c0c4");
extern char g_data[] __asm__("d_09d32c74");
extern const char sToHead[] __asm__("s_09899480");
extern const char sRod[] __asm__("s_09919d8c");

void *copyMemory(void *, const void *, unsigned) __asm__("FUN_08049910");
void *hbStrncpy(void *, const char *, unsigned) __asm__("FUN_0804b1ac");
unsigned tmcMaxMessages() __asm__("FUN_0824fcd0");
void readDataLanguage(void *) __asm__("FUN_08e84ec0");
void readSpeechLanguage(void *) __asm__("FUN_08e84f00");
int getProcessViews(const unsigned short &) __asm__("FUN_08ead35c");
int nextViewCounter(unsigned short) __asm__("FUN_08ead4ec");
int getChain(int, SMemoryChain *) __asm__("FUN_08eadee0");
void collectMemory(int, SMemoryBlock *, int, const char *) __asm__("FUN_08ec3bb4");
int mostLoadFile(SMostOwner *, SMostEvent *, const char *, int, int) __asm__("FUN_08ef64ac");
int handle(void *) __asm__("FUN_08f48f88");
int tmcDataSize() __asm__("FUN_0825005c");
unsigned short currentPriority() __asm__("FUN_08eac3d8");
int getMapVersion() __asm__("FUN_08eac4d4");
void prepareHigh(int value) __asm__("FUN_08ec3f20");
int currentNameLanguage() __asm__("FUN_08edb240");
int guidanceLanguage() __asm__("FUN_08edb268");
int mostLoadNames(SMostOwner *mostOwner, SMostEvent *mostEvent, const char *text, const char *text2) __asm__("FUN_08ef71ac");

int tmcDataSize()
{
    return 12 * tmcMaxMessages() + 7976;
}

unsigned short currentPriority()
{
    unsigned short value;
    getProcessViews(value);
    return value;
}

int getMapVersion()
{
    unsigned short value;
    getProcessViews(value);
    return nextViewCounter(value);
}

void prepareHigh(int value)
{
    SMemoryChain memoryChain;
    getChain(value, &memoryChain);
    collectMemory(value, memoryChain.m_memoryBlock, -1, sToHead);
}

int currentNameLanguage()
{
    int value;
    readDataLanguage(&value);
    return handle(&value);
}

int guidanceLanguage()
{
    int value;
    readSpeechLanguage(&value);
    return handle(&value);
}

int mostLoadNames(SMostOwner *mostOwner, SMostEvent *mostEvent, const char *text, const char *text2)
{
    hbStrncpy(g_data, text, 40);
    copyMemory(g_data2, text2, 16);
    return mostLoadFile(mostOwner, mostEvent, sRod, 2, 0);
}
