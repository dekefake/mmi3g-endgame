/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CCdmNobssManagement;

class CCdmNobssManagement {
public:
    int lock(int timeout, const char *name) __asm__("FUN_08e8d4e8");
};

int releaseLock(CCdmNobssManagement *, int) __asm__("FUN_08e8940c");

int CCdmNobssManagement::lock(int timeout, const char *name)
{
    return (unsigned)~releaseLock(this, timeout) >> 31;
}
