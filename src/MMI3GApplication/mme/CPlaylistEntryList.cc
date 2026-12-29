/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CMediaResetSelection {
public:
    void f08774d3c() __asm__("FUN_08774d3c");
};

class CPlaylistEntryList : public CMediaResetSelection {
public:
    void dumpState() __asm__("FUN_08775ad8");
};

void CPlaylistEntryList::dumpState()
{
    f08774d3c();
}
