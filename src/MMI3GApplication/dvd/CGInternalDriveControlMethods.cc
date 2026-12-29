/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGInternalDriveControl {
public:
    void setDriveAccess(int access) __asm__("FUN_083ceae8");
    void vf3c() __asm__("FUN_083cebac");
    void vf40() __asm__("FUN_083cebc4");
};

void CGInternalDriveControl::vf3c()
{
    setDriveAccess(0);
}

void CGInternalDriveControl::vf40()
{
    setDriveAccess(1);
}
