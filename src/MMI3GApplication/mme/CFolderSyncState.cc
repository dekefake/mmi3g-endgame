/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CFolderSyncState {
public:
    CFolderSyncState *contentFilters() __asm__("FUN_087dbd38");
};

CFolderSyncState *CFolderSyncState::contentFilters()
{
    return this;
}
