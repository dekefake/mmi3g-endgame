/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CPDSyncRatingTr {
public:
    int getEntryID() const __asm__("FUN_08793872");

private:
    int m_pad0[5];
    int m_entryID;
};

int CPDSyncRatingTr::getEntryID() const
{
    return m_entryID;
}
