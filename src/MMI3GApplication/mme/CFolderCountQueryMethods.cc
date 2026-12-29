/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CFolderMediumKey;
class CFolderPath;
class CMediaResultSet;

class CMediaIdentifier {
public:
    CMediaIdentifier &operator=(const CFolderMediumKey &other) __asm__("FUN_091825cc");

    int m_0;
};

class CPMMEMediaRecorderPresCtrlObj {
public:
    CPMMEMediaRecorderPresCtrlObj &operator=(const CFolderPath &v) __asm__("FUN_08780c34");

    int m_0;
};

class CFolderCountQuery {
public:
    void setSource(const CFolderMediumKey &key) __asm__("FUN_087d7904");
    int setFolderPath(const CFolderPath &path) __asm__("FUN_087d7b48");

    int m_0[5];
    CMediaIdentifier m_source;
    int m_24[2];
    CPMMEMediaRecorderPresCtrlObj m_folderPath;
};

class CPlaylistFakeQueryMap {
public:
    CMediaResultSet *&doAt(int i) __asm__("FUN_087d7d2c");
    CMediaResultSet *&at(int i) __asm__("FUN_087d7d64");
};

void CFolderCountQuery::setSource(const CFolderMediumKey &key)
{
    m_source = key;
}

int CFolderCountQuery::setFolderPath(const CFolderPath &path)
{
    m_folderPath = path;
    return 1;
}

CMediaResultSet *&CPlaylistFakeQueryMap::at(int i)
{
    return doAt(i);
}
