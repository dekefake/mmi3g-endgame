/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CTmcLocationTables;

class CNavAudioManagementListener {
public:
    void setAvailableLocationTables(const CTmcLocationTables &tables) __asm__("FUN_08d84bcc");
};

void CNavAudioManagementListener::setAvailableLocationTables(const CTmcLocationTables &tables)
{
}
