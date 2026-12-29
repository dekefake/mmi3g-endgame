/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class Entry;

class CSWTimerIdMap {
public:
    Entry &entry(int index) const __asm__("FUN_0861e174");

    int m_0;
};

class CHBSyncJobMap : public CSWTimerIdMap {
public:
    Entry &at(int index) __asm__("FUN_08ddf380");
};

Entry &CHBSyncJobMap::at(int index)
{
    return entry(index);
}
