/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: memset=0x0804b7cc */

class CNavcoreBase {
public:
    void *call(int value, int value2, int value3) __asm__("FUN_0825e4a8");
};

class SData {
public:
    char m_unused0[18];
    signed char m_18;
};

class SData2 {
public:
    int m_0;
    int m_4;
    char m_unused8[12];
    int m_20;
    int m_24;
    char m_unused28[12];
    int m_40;
    int m_44;
    char m_unused48[12];
    int m_60;
    int m_64;
    char m_unused68[12];
    int m_80;
    int m_84;
};

extern "C" {
void *memset(void *dst, int value, unsigned size);
}

void *tmcResetSource(SData *entry) __asm__("FUN_08256a4c");
void *openJobs(SData2 *jobs, int queue) __asm__("FUN_0825d33c");

void *tmcResetSource(SData *entry)
{
    void *result = memset(entry, 0, 28);
    entry->m_18 = -1;
    return result;
}

void *openJobs(SData2 *jobs, int queue)
{
    memset(jobs, 0, 20);
    memset(&jobs->m_20, 0, 20);
    memset(&jobs->m_40, 0, 20);
    void *result = memset(&jobs->m_60, 0, 20);
    jobs->m_0 = 5111;
    jobs->m_4 = 11300;
    jobs->m_20 = 5112;
    jobs->m_24 = 11100;
    jobs->m_40 = 5113;
    jobs->m_44 = 10900;
    jobs->m_60 = 5114;
    jobs->m_84 = queue;
    jobs->m_64 = 10700;
    jobs->m_80 = 0;
    return result;
}

void *CNavcoreBase::call(int value, int value2, int value3)
{
    return memset(this, 0, 2592);
}
