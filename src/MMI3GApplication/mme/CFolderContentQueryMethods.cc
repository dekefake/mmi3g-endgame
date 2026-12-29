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

class CFolderContentQuery {
public:
    void setSource(const CFolderMediumKey &key) __asm__("FUN_087da86c");
    void setTypeFlags(const int &flags) __asm__("FUN_087da884");
    int setFolderPath(const CFolderPath &path) __asm__("FUN_087daa94");

private:
    int m_0[5];
    CMediaIdentifier m_source;
    int m_24[2];
    CPMMEMediaRecorderPresCtrlObj m_folderPath;
    int m_36[11];
    int m_typeFlags;
};

void CFolderContentQuery::setSource(const CFolderMediumKey &key)
{
    m_source = key;
}

void CFolderContentQuery::setTypeFlags(const int &flags)
{
    m_typeFlags = flags;
}

int CFolderContentQuery::setFolderPath(const CFolderPath &path)
{
    m_folderPath = path;
    return 0;
}
