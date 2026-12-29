/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: memset=0x0804b7cc */

class SData {
public:
    char m_unused0[24];
    char m_24[24];
    signed char m_48;
    signed char m_49;
};

extern "C" {
void *memset(void *dst, int value, unsigned size);
}

void clearJob(SData *job) __asm__("FUN_08ecff78");

void clearJob(SData *job)
{
    job->m_49 = -1;
    job->m_48 = 0;
    memset(job->m_24, 0, 24);
    memset(job, 0, 24);
}
