/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CCdmDatabaseFiles {
public:
    int checkReadability() __asm__("FUN_08e94860");
};

class CCdmFileSystemAccess : public CCdmDatabaseFiles {
public:
    int forward() __asm__("FUN_08e9bf7c");
};

int CCdmFileSystemAccess::forward()
{
    return checkReadability();
}
