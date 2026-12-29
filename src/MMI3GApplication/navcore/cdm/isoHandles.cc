/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/nav */
#include "CNavTrace.h"

enum { ISO_NO_DRIVER = -21, ISO_NOT_OPEN = -101, ISO_NO_MEDIUM = -99, ISO_ROOT = -1 };

enum EIsoHandle { ISO_HANDLE_FOREIGN, ISO_HANDLE_ROOT, ISO_HANDLE_FILE };

struct SCdmDriver;

struct SIsoMedium {
    int m_0;
    int m_4;
    int m_8[3];
    int m_volume;
    int m_24[10];
    int m_block;
    int m_size;
};

struct SCdmFileHandle {
    SCdmDriver *m_driver;
    int m_volume;
    int m_kind;
    int m_block;
    int m_size;
};

struct SCdmDirectoryIterator {
    int m_0;
    SCdmFileHandle m_directory;
    int m_24;
    int m_position;
};

extern const CNavTraceChannel isoTrace __asm__("d_09a5b6a4");
extern const char s_rootNull[] __asm__("s_0987a814");
extern const char s_iteratorNull[] __asm__("s_0987aa48");

SIsoMedium *getIsoMedium(SCdmDriver *driver) __asm__("FUN_08e923b4");
void clearCdmFileHandle(SCdmFileHandle *file, SCdmDriver *driver) __asm__("FUN_08e9936c");

int openIsoRoot(SCdmDriver *driver, SCdmFileHandle *root) __asm__("FUN_08e92888");
int getIsoHandleType(SCdmDriver *driver, const SCdmFileHandle *file) __asm__("FUN_08e929a8");
int rewindIso(SCdmDriver *driver, SCdmDirectoryIterator *iterator) __asm__("FUN_08e92d4c");

int openIsoRoot(SCdmDriver *driver, SCdmFileHandle *root)
{
    if (!root) {
        navTrace(isoTrace, s_rootNull, ISO_NO_DRIVER, 645);
        return ISO_NO_DRIVER;
    }
    SIsoMedium *medium = getIsoMedium(driver);
    clearCdmFileHandle(root, driver);
    if (!medium) {
        root->m_volume = 0;
        root->m_kind = ISO_NO_MEDIUM;
        return ISO_NOT_OPEN;
    }
    root->m_volume = medium->m_volume;
    root->m_kind = ISO_ROOT;
    root->m_block = medium->m_block;
    root->m_size = medium->m_size;
    return 0;
}

int rewindIso(SCdmDriver *driver, SCdmDirectoryIterator *iterator)
{
    if (!iterator) {
        navTrace(isoTrace, s_iteratorNull, ISO_NO_DRIVER, 1033);
        return ISO_NO_DRIVER;
    }
    if (getIsoHandleType(driver, &iterator->m_directory) != ISO_HANDLE_ROOT)
        return ISO_NOT_OPEN;
    iterator->m_position = -1;
    return 0;
}
