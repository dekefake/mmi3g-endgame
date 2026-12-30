/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/nav */
#include "CNavTrace.h"

enum { CDM_NOT_INITIALIZED = -21, CDM_NO_MORE_FILES = -102 };

struct SCdmDriver;

struct SCdmFileHandle {
    SCdmDriver *m_driver;
    int m_volume;
    int m_kind;
    int m_block;
    int m_size;
};

struct SCdmDriver {
    int m_0[3];
    int (*m_openRoot)(SCdmDriver *driver, SCdmFileHandle *root);
    int m_16;
    int (*m_getState)(SCdmDriver *driver, SCdmFileHandle *file);
    int m_24[3];
    int (*m_rewind)(SCdmDriver *driver, SCdmFileHandle *file);
};

struct SCdmIterator {
    int m_0;
    SCdmFileHandle m_file;
    int m_24;
    int m_position;
    int m_32[5];
    char m_name[24];
};

extern SCdmDriver *g_cdmDriver __asm__("d_09a5bbd0");
extern const CNavTraceChannel cdmDebug __asm__("d_09a5bbd4");
extern const CNavTraceChannel cdmError __asm__("d_09a5bc04");
extern const char s_stateCaller[] __asm__("s_098772e4");
extern const char s_iteratorNotOpen[] __asm__("s_098775b4");
extern const char s_iteratorInit[] __asm__("s_09877664");
extern const char s_iteratorInitFailed[] __asm__("s_09877690");
extern const char s_findFirstFailed[] __asm__("s_098776c4");
extern const char s_loadNavDbFailed[] __asm__("s_09878878");

int isCdmInitialized() __asm__("FUN_08e902e8");
void clearCdmFileHandle(SCdmFileHandle *file, SCdmDriver *driver) __asm__("FUN_08e9936c");
int getRootHandle(SCdmFileHandle *handle, unsigned disc) __asm__("FUN_08e8becc");
int openCdmDirectory(SCdmIterator *iterator, const SCdmFileHandle *directory) __asm__("FUN_08e8c9e4");
int acquireCdmReadLock(int timeout, const char *user) __asm__("FUN_08e94f8c");
void releaseCdmReadLock(const char *user) __asm__("FUN_08e94fbc");
int getNextFilename(SCdmIterator *iterator, char *name, int size) __asm__("FUN_08e8c790");
void setSearchPattern(SCdmIterator *iterator, const char *pattern) __asm__("FUN_08e8c4f0");
int loadNavDb(const SCdmFileHandle *file, int disc, int *index) __asm__("FUN_08e97d84");

int openCdRoot(SCdmFileHandle *root) __asm__("FUN_08e8bf1c");
int openNavCdDirectory(SCdmIterator *iterator, unsigned disc) __asm__("FUN_08e8bfcc");
int getCdmFileState(SCdmFileHandle *file) __asm__("FUN_08e8c0dc");
int rewindDirectory(SCdmIterator *iterator, int, int first, int second) __asm__("FUN_08e8c704");
int openSearch(SCdmIterator *iterator, unsigned disc, const char *pattern) __asm__("FUN_08e8c850");
const char *findFirstName(SCdmIterator *iterator) __asm__("FUN_08e8c8c4");
int rewindFiles(SCdmIterator *iterator, int, int first, int second) __asm__("FUN_08e8ca80");
int addFileToDatabase(void *database, const SCdmFileHandle *handle, int *index) __asm__("FUN_08e8ec6c");

int openCdRoot(SCdmFileHandle *root)
{
    if (!isCdmInitialized())
        return -1;
    if (!g_cdmDriver) {
        clearCdmFileHandle(root, 0);
        return -1;
    }
    return g_cdmDriver->m_openRoot(g_cdmDriver, root);
}

int openNavCdDirectory(SCdmIterator *iterator, unsigned disc)
{
    SCdmFileHandle root;
    if (!isCdmInitialized())
        return -1;
    int result = getRootHandle(&root, disc);
    if (result) {
        openCdmDirectory(iterator, 0);
        return result;
    }
    return openCdmDirectory(iterator, &root);
}

int getCdmFileState(SCdmFileHandle *file)
{
    if (!file || !file->m_driver)
        return 0;
    int lock = acquireCdmReadLock(-1, s_stateCaller);
    int state = file->m_driver->m_getState(file->m_driver, file);
    if (lock >= 0)
        releaseCdmReadLock(s_stateCaller);
    return state;
}

int rewindDirectory(SCdmIterator *iterator, int, int first, int second)
{
    SCdmDriver *driver = iterator->m_file.m_driver;
    if (!driver) {
        navTrace(cdmError, s_iteratorNotOpen, first, second);
        return CDM_NOT_INITIALIZED;
    }
    return driver->m_rewind(driver, &iterator->m_file);
}

int openSearch(SCdmIterator *iterator, unsigned disc, const char *pattern)
{
    navTrace(cdmDebug, s_iteratorInit, pattern, disc);
    if (!iterator)
        return -1;
    int result = openNavCdDirectory(iterator, disc);
    if (result) {
        navTrace(cdmError, s_iteratorInitFailed, result);
        return result;
    }
    setSearchPattern(iterator, pattern);
    return 0;
}

const char *findFirstName(SCdmIterator *iterator)
{
    if (!iterator)
        return 0;
    int result = getNextFilename(iterator, iterator->m_name, sizeof(iterator->m_name));
    if (!result)
        return iterator->m_name;
    if (result == CDM_NO_MORE_FILES)
        return 0;
    navTrace(cdmError, s_findFirstFailed, result);
    return 0;
}

int rewindFiles(SCdmIterator *iterator, int, int first, int second)
{
    SCdmDriver *driver = iterator->m_file.m_driver;
    if (!driver) {
        navTrace(cdmError, s_iteratorNotOpen, first, second);
        return CDM_NOT_INITIALIZED;
    }
    return driver->m_rewind(driver, &iterator->m_file);
}

int addFileToDatabase(void *, const SCdmFileHandle *handle, int *index)
{
    int result = loadNavDb(handle, 0, index);
    if (result)
        navTrace(cdmError, s_loadNavDbFailed);
    return result;
}
