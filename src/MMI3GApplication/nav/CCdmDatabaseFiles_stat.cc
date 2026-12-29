/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: strerror=0x080491bc fstat=0x0804a7d4 .LC0=0x0987ae5c */

struct SNavTraceChannel;

void navTrace(const SNavTraceChannel &channel, const char *format, ...) __asm__("FUN_08e832b0");
extern const SNavTraceChannel cdmDebug __asm__("d_09a5bbd4");

struct stat {
    int m_0[13];
    int m_size;
    int m_56[4];
};

extern "C" int fstat(int file, struct stat *status);
extern "C" const char *strerror(int error);
int *errnoAddress() __asm__("FUN_0804acc0");

struct SCdmDatabaseFile {
    int m_file;
    int m_size;
};

class CCdmDatabaseFiles {
public:
    int fileExists(int file) const __asm__("FUN_08e935cc");
    void updateSize(SCdmDatabaseFile *file) const __asm__("FUN_08e93628");
    const char *getIniFile() __asm__("FUN_08e93f58");
    int isDiskFailure() __asm__("FUN_08e94628");

private:
    int m_pad0[2599];
    const char *m_iniFile;
};

int CCdmDatabaseFiles::fileExists(int file) const
{
    struct stat status;
    if (fstat(file, &status) >= 0)
        return 1;
    navTrace(cdmDebug, "fstat(%d) returns (%s)", file, strerror(*errnoAddress()));
    return 0;
}

void CCdmDatabaseFiles::updateSize(SCdmDatabaseFile *file) const
{
    struct stat status;
    file->m_size = 0;
    if (fstat(file->m_file, &status) == 0)
        file->m_size = status.m_size;
}

struct SCdmTraceValues {
    int m_0[2];
    int m_begin;
    int m_end;
};

int cdmTraceDuration(const SCdmTraceValues *values) __asm__("FUN_08e94b88");

int cdmTraceDuration(const SCdmTraceValues *values)
{
    return values->m_end - values->m_begin;
}

const char *CCdmDatabaseFiles::getIniFile()
{
    return m_iniFile;
}

int CCdmDatabaseFiles::isDiskFailure()
{
    return 1;
}
