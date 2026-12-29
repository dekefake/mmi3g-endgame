/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-builtin -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/swdl */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _Znaj=0x0807e760 */
#include "CHBTrace.h"
#include "libcImports.h"

extern const CHBTraceInfo s_readTrace __asm__("d_09cf5c38");
extern const CHBTraceInfo s_directoryTrace __asm__("d_09cf5be4");
extern const char s_noBuffer[] __asm__("s_095d1f1c");
extern const char s_readError[] __asm__("s_095d1f54");
extern const char s_noDirectory[] __asm__("s_095d1fbc");
extern const char s_tooLong[] __asm__("s_095d1ff0");
int *errnoAddress() __asm__("FUN_0804acc0");
char *strerror(int error) __asm__("FUN_080491bc");
int read(int fd, void *data, unsigned size) __asm__("FUN_0804af98");
int fread(void *data, int size, int count, void *file) __asm__("FUN_0804b5d4");
const char *strrchr(const char *text, int c) __asm__("FUN_0804a550");
char *strncpy(char *to, const char *from, int size) __asm__("FUN_0804b1ac");

class CFileIO {
public:
    int read(unsigned size, void **data, int *done) __asm__("FUN_086f5124");
    char *directoryOf(const char *path, char *buffer, int size) __asm__("FUN_086f531c");
    int m_0[64];
    int m_fd;
    void *m_file;
};

int CFileIO::read(unsigned size, void **data, int *done)
{
    int result = 0;
    CHBTrace trace(&s_readTrace);
    *done = 0;
    if (!size)
        size = 250;
    if (m_fd >= 0 || m_file) {
        *data = new char[size];
        if (!*data) {
            trace.info(s_noBuffer, size);
            return 0;
        }
    }
    if (m_fd >= 0)
        *done = ::read(m_fd, *data, size);
    else if (m_file)
        *done = fread(*data, 1, size, m_file);
    else
        *done = 0;
    if (*done)
        result = 1;
    else
        trace.error(s_readError, strerror(*errnoAddress()));
    return result;
}

char *CFileIO::directoryOf(const char *path, char *buffer, int size)
{
    CHBTrace trace(&s_directoryTrace);
    int hasNoPath = path == 0;
    int hasNoBuffer = buffer == 0;
    if (hasNoPath | hasNoBuffer)
        return 0;
    const char *slash = strrchr(path, '/');
    const char *backslash = strrchr(path, '\\');
    int length = 0;
    int other = 0;
    if (!slash && !backslash) {
        trace.error(s_noDirectory);
        return 0;
    }
    if (slash) {
        length = slash - path;
        if (size < length + 1) {
            trace.error(s_tooLong, length + 1);
            return 0;
        }
    }
    if (backslash) {
        other = backslash - path;
        if (size < other + 1) {
            trace.error(s_tooLong, other + 1);
            return 0;
        }
    }
    if (other > length)
        length = other;
    strncpy(buffer, path, length);
    buffer[length] = 0;
    return buffer;
}
