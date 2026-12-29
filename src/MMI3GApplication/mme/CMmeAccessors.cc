/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: .LC0=0x0993478c .LC1=0x09934794 */
class CDirectoryPair;
class CFolderTempTables;
class CHBString;
class CMmePlaybackAttribute13;
class CPIPodSkipFolder;
class CPMMETracksessionManager;
class CPlaylistEntry;

class CPMMETracksessionManager {
public:
    bool isIPod() __asm__("FUN_087ae64c");
    bool isCDC() __asm__("FUN_087ae662");
    bool isDVD() __asm__("FUN_087ae678");

    int m_0[33];
    int m_132;
    int m_136[6];
    int m_160;
};

class CPIPodSkipFolder {
public:
    int isAborted() __asm__("FUN_087b59d8");

    int m_0[35];
    int m_140;
};

class CFolderTempTables {
public:
    const CHBString &trackTempTable() const __asm__("FUN_087b77a8");
    const CHBString &folderTempTable() const __asm__("FUN_087b77c8");

    int m_0;
};

class CHBString {
public:
    bool operator==(const CHBString &other) const __asm__("FUN_0806d7e8");
};

class CMmePlaybackAttribute13 {
public:
    const char *value() __asm__("FUN_08f75d98");
};

class CPlaylistEntry {
public:
    bool isEqual(CPlaylistEntry *other) __asm__("FUN_09077d68");

    int m_0;
    CHBString m_4;
};

class CDirectoryPair {
public:
    bool operator==(const CDirectoryPair &other) const __asm__("FUN_090780e8");

    int m_0;
    CHBString m_4;
};

extern CHBString s_folderTempTablesValue4 __asm__("d_09cf9dc8");
extern CHBString s_folderTempTablesValue3 __asm__("d_09cf9dcc");
extern CHBString s_folderTempTablesValue2 __asm__("d_09cf9dd0");
extern CHBString s_folderTempTablesValue __asm__("d_09cf9dd4");

bool CPMMETracksessionManager::isIPod()
{
    return m_160 == 1;
}

bool CPMMETracksessionManager::isCDC()
{
    return m_160 == 2;
}

bool CPMMETracksessionManager::isDVD()
{
    return 1 >= (unsigned)(m_132 - 2);
}

int CPIPodSkipFolder::isAborted()
{
    return !m_140;
}

const CHBString &CFolderTempTables::trackTempTable() const
{
    return m_0 == 1 ? s_folderTempTablesValue : s_folderTempTablesValue2;
}

const CHBString &CFolderTempTables::folderTempTable() const
{
    return m_0 == 1 ? s_folderTempTablesValue3 : s_folderTempTablesValue4;
}

const char *CMmePlaybackAttribute13::value()
{
    return this ? "true" : "false";
}

bool CPlaylistEntry::isEqual(CPlaylistEntry *other)
{
    return m_0 == other->m_0 && m_4.operator==(other->m_4);
}

bool CDirectoryPair::operator==(const CDirectoryPair &other) const
{
    return m_0 == other.m_0 && m_4.operator==(other.m_4);
}
