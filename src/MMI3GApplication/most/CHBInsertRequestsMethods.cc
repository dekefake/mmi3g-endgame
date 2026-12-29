/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBInsertRequestEntry;

class CHBInsertRequests {
public:
    CHBInsertRequestEntry &doAt(int index) __asm__("FUN_08c697b8");
    CHBInsertRequestEntry &at(int index) __asm__("FUN_08c697f0");
};

CHBInsertRequestEntry &CHBInsertRequests::at(int index)
{
    return doAt(index);
}
