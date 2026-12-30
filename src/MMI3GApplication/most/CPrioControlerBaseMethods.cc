/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CPrioControlerBase {
public:
    void updateSyncConnectionTable() __asm__("FUN_09042010");
    CPrioControlerBase *self() __asm__("FUN_09041958");
};

void CPrioControlerBase::updateSyncConnectionTable()
{
}

CPrioControlerBase *CPrioControlerBase::self()
{
    return this;
}
