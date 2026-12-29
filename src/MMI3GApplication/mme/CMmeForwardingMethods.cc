/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CMediaResultSet;
class CPMMEPlayerDBLCtrl;

class CPMMEPlayerDBLCtrl {
public:
    void requestFolderPathForFile(int value2, CMediaResultSet *&mediaResultSet, int value) __asm__("FUN_087d4c34");
    void getFolderPathFromEntryId(int entryId, CMediaResultSet *&query, void *rootView, int value) __asm__("FUN_087d43f0");

    int m_0[97];
    int m_388;
};

void CPMMEPlayerDBLCtrl::requestFolderPathForFile(int value2, CMediaResultSet *&mediaResultSet, int value)
{
    getFolderPathFromEntryId(value2, mediaResultSet, &m_388, value);
}
