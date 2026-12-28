/* cflags: -O2 -fno-gcse -frename-registers -fno-regmove -fno-align-jumps -fno-align-functions -fno-strict-aliasing -fno-zero-initialized-in-bss -fno-exceptions -fno-rtti -fno-builtin -fweb */
/* asmtree-syms: _ZTV13CConfigLogger=0x08092d28 _ZN13CConfigLoggerC1EPKc=0x0806ad6c _ZN13CConfigLoggerD1Ev=0x0806adac _ZN13CConfigLoggerD0Ev=0x0806ade0 _ZZN13CConfigLogger8instanceEPKcE6logger=0x0809be50 _ZGVZN13CConfigLogger8instanceEPKcE6logger=0x0809be48 __tcf_0=0x0806adc4 */
#include "CConfigLogger.h"

static char logName[256];

int logOpened __asm__("d_080997d8") = 0;

FILE *logFile __asm__("d_080997d4") = 0;

CConfigLogger::CConfigLogger(const char *name)
{
    if (name != 0) {
        strncpy(logName, name, 255);
        logName[255] = 0;
    }
}

CConfigLogger *CConfigLogger::instance(const char *name)
{
    static CConfigLogger logger(name);
    open(name);
    return &logger;
}

CConfigLogger::~CConfigLogger()
{
}

void CConfigLogger::close()
{
    if (__builtin_expect(logFile != 0, 1))
        fclose(logFile);
}

int CConfigLogger::open(const char *name)
{
    char dir[256];
    if (logOpened != 0)
        return 1;
    if (name != 0 && *name != 0) {
        char *d = getDir(name, dir, sizeof(dir));
        if (d != 0 && spawnlp(P_WAIT, "mkdir", "mkdir", "-p", d, (char *)0) == 1)
            return 0;
        logFile = fopen(name, "w");
        if (logFile != 0) {
            logOpened = 1;
            return 1;
        }
    }
    return 0;
}

int CConfigLogger::print(const char *fmt, ...)
{
    va_list ap;
    va_start(ap, fmt);
    return vprint(fmt, ap);
}

int CConfigLogger::vprint(const char *fmt, va_list ap)
{
    char buf[512];
    unsigned n = vsnprintf(buf, 512, fmt, ap);
    if (n > 512)
        n = 512;
    else if (n == 0)
        return -1;
    if (logOpened == 1 || open(logName) == 1)
        fwrite(buf, 1, n, logFile);
    return 0;
}

char *CConfigLogger::getDir(const char *path, char *buf, int size)
{
    if ((path == 0 || buf == 0) != 0)
        return 0;
    const char *s = strrchr(path, '/');
    const char *b = strrchr(path, '\\');
    int n = 0;
    int m = 0;
    if (s == 0 && b == 0) {
        debugErr("CConfigLogger::getDir(), could not detect any directory\n");
        return 0;
    }
    if (s != 0) {
        n = s - path;
        if (n + 1 > size) {
            debugErr("CConfigLogger::getDir(), directory size too large for buffer, need %d bytes\n", n + 1);
            return 0;
        }
    }
    if (b != 0) {
        m = b - path;
        if (m + 1 > size) {
            debugErr("CConfigLogger::getDir(), directory size too large for buffer, need %d bytes\n", m + 1);
            return 0;
        }
    }
    if (m > n)
        n = m;
    strncpy(buf, path, n);
    buf[n] = 0;
    return buf;
}

void CConfigLogger::init(const char *name)
{
    instance(name);
}
