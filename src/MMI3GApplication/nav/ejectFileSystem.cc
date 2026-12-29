/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SCdmDriver;

void getCdmFileSystemAccess(SCdmDriver *) __asm__("FUN_08e9bc98");
void ejectFileSystem(SCdmDriver *driver) __asm__("FUN_08e9bd1c");

void ejectFileSystem(SCdmDriver *driver)
{
    getCdmFileSystemAccess(driver);
}
