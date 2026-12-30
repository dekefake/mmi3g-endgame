/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znaj=0x0807e760 _ZdaPv=0x0807e79c _ZN17CGIrcFileContentsC1EPKc=0x09028df8 */
#include "CGIrcFileIOStream.h"

struct FileStatus {
    int m_0[2];
    int m_size;
    int m_12[15];
};

void *operator new[](__SIZE_TYPE__ size) throw();

extern "C" {
int close(int fd) __asm__("FUN_0804d12c");
int open(const char *path, int mode, ...) __asm__("FUN_0804cc5c");
int fstat(int fd, FileStatus *status) __asm__("FUN_0804a7d4");
int read(int fd, void *data, unsigned size) __asm__("FUN_0804af98");
int *__get_errno_ptr(void) __asm__("FUN_0804acc0");
}

extern int traceLevel __asm__("d_09a5cc10");
void ircError(const char *format, ...) __asm__("FUN_09029914");
extern const char s_open[] __asm__("s_0997c150");
extern const char s_size[] __asm__("s_0997c168");
extern const char s_memory[] __asm__("s_0997c18c");
extern const char s_contents[] __asm__("s_0997c1a0");

#define errno (*__get_errno_ptr())
enum { EINTR = 4 };

CGIrcFileContents::CGIrcFileContents(const char *path) : m_data(0), m_position(0), m_end(0)
{
    int result;
    int fd;
    do {
        fd = open(path, 0);
    } while (fd == -1 && errno == EINTR);
    if (fd == -1) {
        if (traceLevel > 0)
            ircError(s_open, path);
        return;
    }
    FileStatus status;
    result = fstat(fd, &status);
    if (result == -1) {
        if (traceLevel > 0)
            ircError(s_size, path);
        close(fd);
        return;
    }
    int size = status.m_size;
    char *data = new char[size];
    if (!data) {
        if (traceLevel > 0)
            ircError(s_memory);
        close(fd);
        return;
    }
    do {
        result = ::read(fd, data, size);
    } while (result == -1 && errno == EINTR);
    int count = result;
    if (count != size) {
        if (traceLevel > 0)
            ircError(s_contents, path);
        delete[] data;
        close(fd);
        return;
    }
    close(fd);
    m_data = data;
    m_position = data;
    m_end = data + size - 1;
}
