/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CFolderMediumKey;
class CFolderPath;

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

class CFolderScopeQuery {
public:
    void setSource(const CFolderMediumKey &key) __asm__("FUN_087d70a0");
    int setFolderPath(const CFolderPath &path) __asm__("FUN_087d7510");

private:
    int m_0[5];
    CMediaIdentifier m_source;
    int m_24[2];
    CPMMEMediaRecorderPresCtrlObj m_folderPath;
};

void CFolderScopeQuery::setSource(const CFolderMediumKey &key)
{
    m_source = key;
}

int CFolderScopeQuery::setFolderPath(const CFolderPath &path)
{
    m_folderPath = path;
    return 0;
}
