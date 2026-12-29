/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDriveRef {
public:
    int equals(const CDriveRef &other) const __asm__("FUN_08f703c4");
    int compare(const CDriveRef &other) const __asm__("FUN_0806d7e8");
};

int CDriveRef::equals(const CDriveRef &other) const
{
    if (this == &other)
        return 1;
    return compare(other);
}
