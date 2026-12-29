/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CFolderPath {
private:
    int m_0;
};

class CDSyncTracklistCache {
public:
    const CFolderPath &getFolderPath() const __asm__("FUN_08793afc");

private:
    int m_pad0[10];
    CFolderPath m_folderPath;
};

const CFolderPath &CDSyncTracklistCache::getFolderPath() const
{
    return m_folderPath;
}
