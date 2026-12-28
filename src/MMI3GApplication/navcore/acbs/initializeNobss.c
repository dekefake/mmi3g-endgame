/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-omit-frame-pointer */
/* asmtree-syms: atomic_set_value=0x0804b36c memset=0x0804b7cc strncmp=0x0804b0cc */
enum {
    SectionBase,
    SectionSwap,
    SectionDbm,
    SectionSob,
    SectionMmi,
    SectionSpeech,
    SectionBackup,
    SectionNdl,
    SectionTmc,
    SectionKdvBase,
    SectionKdvMain,
    SectionSignature,
    SectionCdm,
    SectionSot,
    SectionLwt,
    SectionAmount
};
enum { SignatureSize = 128, SectionAlignment = 32, KdvBaseClearSize = 4, ClearSize = 1024, DbmClearSize = 0x8000 };
enum { StateBusy = 1, StateReady = 2 };

typedef struct {
    char *m_address;
    unsigned m_capacity;
    unsigned m_clearSize;
    int m_isKept;
} SNobssSection;

typedef struct {
    int m_0;
    char m_hasLwt;
    int m_8[25];
    int m_isAllocated;
    int m_112[19];
    int m_ndlSize;
} SNobssOptions;

typedef struct {
    int m_0[4];
    int m_dbmSize;
} SNobssConfiguration;

typedef union {
    unsigned m_value;
    struct {
        unsigned m_isBusy : 1;
        unsigned m_isReady : 1;
    } m_bits;
} SNobssState;

unsigned atomic_set_value(volatile unsigned *value, unsigned bits);
void *memset(void *target, int value, unsigned size);
int strncmp(const char *first, const char *second, unsigned size);
int sleepTicks(int ticks) __asm__("FUN_08e880d8");
int getMemoryLayout(char **start, int *size, const char **name) __asm__("FUN_08e8b3d8");
void placeSection(char **cursor, int index, unsigned size, unsigned clearSize, int isKept) __asm__("FUN_08e820e8");
void allocateSection(int index, unsigned size, unsigned clearSize) __asm__("FUN_08e82134");
int getKdvBaseSize(void) __asm__("FUN_08ed5a44");
int getKdvMainSize(void) __asm__("FUN_08ed5a54");
int getLwtSize(void) __asm__("FUN_08f068c8");
int getTmcSize(void) __asm__("FUN_08261b50");
int getSobSize(void) __asm__("FUN_08eefd00");
int getSotSize(void) __asm__("FUN_08f3e544");
int getMmiSize(void) __asm__("FUN_08ef0d78");
int getCdmSize(void) __asm__("FUN_08e8bb50");
const char *getNobssSignature(void) __asm__("FUN_08e820d4");
void clearSections(int isAll, int isKeeping) __asm__("FUN_08e82044");
void checkSections(void) __asm__("FUN_08e82360");
void printLine(const char *format, ...) __asm__("FUN_08e830f0");
void printLog(void *log, const char *format, ...) __asm__("FUN_08e832b0");
void clearNobssSignature(void) __asm__("FUN_08e829c4");

extern volatile unsigned s_state __asm__("d_09a5b640");
extern SNobssSection s_sections[SectionAmount] __asm__("d_09d11a4c");
extern const SNobssOptions s_options __asm__("d_0987496c");
extern const SNobssConfiguration *const s_configuration __asm__("d_09874968");
extern char s_log[] __asm__("d_09a5b694");
extern const char s_formatText[] __asm__("s_09874b40");
extern const char s_okayText[] __asm__("s_09874b6c");

void initializeNobss(void) __asm__("FUN_08e823ac");

void initializeNobss(void)
{
    char *start;
    int size;
    char *cursor;
    SNobssState state;
    for (;;) {
        state.m_value = atomic_set_value(&s_state, StateBusy);
        if (state.m_bits.m_isReady)
            return;
        if (!state.m_value)
            break;
        if (state.m_bits.m_isBusy)
            sleepTicks(1);
    }
    memset(s_sections, 0, sizeof(s_sections));
    if (s_options.m_isAllocated != 1) {
        if (getMemoryLayout(&start, &size, 0) >= 0) {
            int pass;
            char *end;
            s_sections[SectionBase].m_address = start;
            s_sections[SectionBase].m_capacity = size;
            cursor = (char *)((unsigned)(start + SectionAlignment - 1) & ~(SectionAlignment - 1));
            for (pass = 0; pass <= 1; pass++) {
                placeSection(&cursor, SectionSignature, SignatureSize, ClearSize, 1);
                placeSection(&cursor, SectionKdvBase, getKdvBaseSize(), KdvBaseClearSize, 1);
                placeSection(&cursor, SectionKdvMain, getKdvMainSize(), ClearSize, 1);
                if (pass > 0)
                    placeSection(&cursor, SectionLwt, s_options.m_hasLwt ? getLwtSize() : 0, ClearSize, 0);
                if (pass > 0)
                    placeSection(&cursor, SectionNdl, s_options.m_ndlSize, ClearSize, 0);
                placeSection(&cursor, SectionTmc, getTmcSize(), ClearSize, 1);
                placeSection(&cursor, SectionSob, getSobSize(), ClearSize, 1);
                placeSection(&cursor, SectionSot, getSotSize(), ClearSize, 1);
                placeSection(&cursor, SectionMmi, getMmiSize(), ClearSize, 1);
                if (pass > 0)
                    placeSection(&cursor, SectionSpeech, 0, ClearSize, 0);
                if (pass > 0)
                    placeSection(&cursor, SectionCdm, getCdmSize(), ClearSize, 0);
                placeSection(&cursor, SectionBackup, 8, 0, 1);
                if (pass == 0) {
                    s_sections[SectionSwap].m_address = s_sections[SectionBase].m_address;
                    s_sections[SectionSwap].m_capacity = cursor - s_sections[SectionBase].m_address;
                }
            }
            end = (char *)((unsigned)(start + size) & ~(SectionAlignment - 1));
            s_sections[SectionDbm].m_address = cursor;
            s_sections[SectionDbm].m_capacity = end - cursor;
            s_sections[SectionDbm].m_clearSize = DbmClearSize;
            s_sections[SectionDbm].m_isKept = 0;
            if (end < cursor) {
                unsigned i;
                for (i = 0; i < SectionAmount; i++) {
                    s_sections[i].m_address = 0;
                    s_sections[i].m_capacity = 0;
                    s_sections[i].m_clearSize = 0;
                    s_sections[i].m_isKept = 0;
                }
            }
        }
    } else {
        allocateSection(SectionSignature, SignatureSize, ClearSize);
        allocateSection(SectionKdvBase, getKdvBaseSize(), KdvBaseClearSize);
        allocateSection(SectionKdvMain, getKdvMainSize(), ClearSize);
        allocateSection(SectionLwt, s_options.m_hasLwt ? getLwtSize() : 0, ClearSize);
        allocateSection(SectionNdl, s_options.m_ndlSize, ClearSize);
        allocateSection(SectionTmc, getTmcSize(), ClearSize);
        allocateSection(SectionSob, getSobSize(), ClearSize);
        allocateSection(SectionSot, getSotSize(), ClearSize);
        allocateSection(SectionMmi, getMmiSize(), ClearSize);
        allocateSection(SectionSpeech, 0, ClearSize);
        allocateSection(SectionCdm, getCdmSize(), ClearSize);
        allocateSection(SectionBackup, 8, 0);
        allocateSection(SectionDbm, s_configuration->m_dbmSize, DbmClearSize);
    }
    char *text = s_sections[SectionSignature].m_address;
    if (text) {
        const char *signature = getNobssSignature();
        unsigned length = s_sections[SectionSignature].m_capacity;
        if (strncmp(text, signature, length)) {
            checkSections();
            if (!strncmp(text, signature, length)) {
                clearSections(0, 1);
            } else {
                text[length - 1] = 0;
                printLog(s_log, s_formatText, text, signature);
                clearSections(0, 0);
            }
        } else {
            printLine(s_okayText, s_sections[SectionSignature].m_address);
        }
    }
    atomic_set_value(&s_state, StateReady);
    clearNobssSignature();
}
