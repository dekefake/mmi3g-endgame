/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSotWayPointRecord {
public:
    CSotWayPointRecord *self() __asm__("FUN_08f43e84");
};

CSotWayPointRecord *CSotWayPointRecord::self()
{
    return this;
}
