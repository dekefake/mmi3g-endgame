/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/nav */
#include "CCdmFileSystemAccess.h"
#include "CCdmMultiDatabaseAccess.h"

class CCdmMultiDatabaseAccessOps : public CCdmMultiDatabaseAccess {
public:
    void cancel(SCdmDriver *driver) __asm__("FUN_08e91690");
    const SCdmDriverProperties *getProperties(SCdmDriver *driver) __asm__("FUN_08e9167c");
    void eject(SCdmDriver *driver, const SCdmFileHandle *root) __asm__("FUN_08e91794");
    void update(SCdmDriver *driver) __asm__("FUN_08e9214c");
};

void cancelMultiDatabase(SCdmDriver *driver)
{
    static_cast<CCdmMultiDatabaseAccessOps *>(getMultiDatabaseAccess())->cancel(driver);
}

const SCdmDriverProperties *getMultiDatabaseProperties(SCdmDriver *driver)
{
    return static_cast<CCdmMultiDatabaseAccessOps *>(getMultiDatabaseAccess())->getProperties(driver);
}

void ejectMultiDatabase(SCdmDriver *driver, const SCdmFileHandle *root)
{
    static_cast<CCdmMultiDatabaseAccessOps *>(getMultiDatabaseAccess())->eject(driver, root);
}

int rewindMultiDatabase(SCdmDriver *driver, SCdmDirectoryIterator *iterator)
{
    return getMultiDatabaseAccess()->rewind(driver, iterator);
}

int getMultiDatabaseHandleType(SCdmDriver *driver, const SCdmFileHandle *file)
{
    return getMultiDatabaseAccess()->getHandleType(driver, file);
}

int openMultiDatabaseRoot(SCdmDriver *driver, SCdmFileHandle *root)
{
    return getMultiDatabaseAccess()->openRoot(driver, root);
}

int getNextMultiDatabase(SCdmDriver *driver, SCdmDirectoryIterator *iterator, SCdmFileHandle *file)
{
    return getMultiDatabaseAccess()->getNext(driver, iterator, file);
}

int getMultiDatabaseParent(SCdmDriver *driver, const SCdmFileHandle *file, SCdmFileHandle *parent)
{
    return getMultiDatabaseAccess()->getParent(driver, file, parent);
}

void updateMultiDatabase(SCdmDriver *driver)
{
    static_cast<CCdmMultiDatabaseAccessOps *>(getMultiDatabaseAccess())->update(driver);
}

int getFileSystemMedium(SCdmDriver *driver)
{
    return getFileSystemAccess()->getMedium(driver);
}

void cancelFileSystem(SCdmDriver *driver)
{
    getFileSystemAccess()->cancel(driver);
}

const SCdmDriverProperties *getFileSystemProperties(SCdmDriver *driver)
{
    return getFileSystemAccess()->getProperties(driver);
}

void selectDatabaseName(const char *name, int modes)
{
    getFileSystemAccess()->setFileName(name, modes);
}

void getFileSystemDriverState(SCdmDriver *driver, SCdmDriverState *state)
{
    getFileSystemAccess()->getState(driver, state);
}

