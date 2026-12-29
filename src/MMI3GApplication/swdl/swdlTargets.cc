/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-builtin -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/swdl */
#include "CASWDLString.h"
#include "libcImports.h"

struct CSwdlStream {
    int m_0[18];
    int m_open;
    int m_1;
    char m_deflate[32];
    int m_zalloc;
    int m_zfree;
    int m_opaque;
};

int deflateInit(void *stream, int level, const char *version, int size) __asm__("deflateInit_");
extern const char s_zlibVersion[] __asm__("s_095ce894");

class CADeflateTarget {
public:
    bool open() __asm__("FUN_086e5544");
    int m_0[16];
    int m_40[2];
    int m_open;
    int m_active;
    char m_stream[32];
    int m_zalloc;
    int m_zfree;
    int m_opaque;
};

bool CADeflateTarget::open()
{
    bool ok = true;
    if (m_open == 0) {
        m_zalloc = 0;
        m_zfree = 0;
        m_opaque = 0;
        m_active = 1;
        if (deflateInit(m_stream, -1, s_zlibVersion, 56) != 0)
            ok = false;
    }
    return ok;
}

struct CSwdlTargetFile {
    int close(const char *name) __asm__("FUN_086ec984");
    int write(const char *name, const void *data, int size) __asm__("FUN_086ec9b4");
};

class CAWriteFFSDataTarget {
public:
    bool close() __asm__("FUN_086e4b48");
    bool flush() __asm__("FUN_086e58c8");
    int store(const void *data, int size) __asm__("FUN_086e5814");
    void *m_0;
    CSwdlTargetFile m_file;
    int m_8[9];
    CASWDLString m_name;
    int m_38;
    void *m_buffer;
    int m_40[2];
    int m_open;
};

bool CAWriteFFSDataTarget::close()
{
    if (m_open == 0)
        return false;
    return m_file.close(m_name.c_str()) != -1;
}

struct CAReadTarget {
    int isLoaded() __asm__("FUN_086e67f8");
    int load(int size) __asm__("FUN_086e65b8");
    int read(int size) __asm__("FUN_086e6920");
    int m_0[11];
    CASWDLString m_name;
};

int CAReadTarget::read(int size)
{
    int count = 0;
    if (!m_name.isEmpty()) {
        if (isLoaded())
            count = load(size);
    }
    return count;
}

struct CSwdlFileStatus {
    int m_0[2];
    int m_size;
    int m_c[15];
};

int fileStatus(const char *name, CSwdlFileStatus *status) __asm__("FUN_086e9a9c");
extern const char s_getFfsDataTarget[] __asm__("s_095ce940");

class CAGetFFSDataTarget {
public:
    int size() __asm__("FUN_086e6358");
    int m_0[11];
    CASWDLString m_name;
};

int CAGetFFSDataTarget::size()
{
    int size = 0;
    char name[400];
    CSwdlFileStatus status;
    strcpy(name, m_name.c_str());
    if (fileStatus(name, &status) == 0)
        size = status.m_size;
    else
        hbAssertFailed(332, s_getFfsDataTarget);
    return size;
}
