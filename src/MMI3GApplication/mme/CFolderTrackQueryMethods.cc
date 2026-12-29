/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CFolderPath;

class CPMMEMediaRecorderPresCtrlObj {
public:
    CPMMEMediaRecorderPresCtrlObj &operator=(const CFolderPath &v) __asm__("FUN_08780c34");

    int m_0;
};

class CFolderTrackQuery {
public:
    int setFolderPath(const CFolderPath &path) __asm__("FUN_087d90f0");

private:
    int m_0[8];
    CPMMEMediaRecorderPresCtrlObj m_folderPath;
};

int CFolderTrackQuery::setFolderPath(const CFolderPath &path)
{
    m_folderPath = path;
    return 1;
}
