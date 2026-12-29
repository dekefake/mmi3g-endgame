/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CCdmFileSystemAccess;
class CCdmMultiDatabaseAccess;

class CCdmFileSystemAccess {
public:
    int instance() __asm__("FUN_08e9bc98");
};

class CCdmMultiDatabaseAccess {
public:
    CCdmMultiDatabaseAccess *instance() __asm__("FUN_08e91710");
    int getState(CCdmMultiDatabaseAccess *, int) __asm__("FUN_08e91fb4");
};

int getState2(int, CCdmFileSystemAccess *) __asm__("FUN_08e9c744");

int getMultiDatabaseState(CCdmMultiDatabaseAccess *driver, int state) __asm__("FUN_08e92190");
int updateFileSystem(CCdmFileSystemAccess *driver) __asm__("FUN_08e9c760");

int getMultiDatabaseState(CCdmMultiDatabaseAccess *driver, int state)
{
    return driver->instance()->getState(driver, state);
}

int updateFileSystem(CCdmFileSystemAccess *driver)
{
    return getState2(driver->instance(), driver);
}
