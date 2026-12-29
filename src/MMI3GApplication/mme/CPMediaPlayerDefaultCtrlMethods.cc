/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CPFolderPath;
class CPlayPosition;

class CPMediaPlayerDefaultCtrl {
public:
    void setActive(const int &active) __asm__("FUN_0879cae4");
    void skipFolder(const CPFolderPath &path, const CPlayPosition &position, int direction) __asm__("FUN_0879cb58");

private:
    int m_0[2];
    int m_active;
};

void CPMediaPlayerDefaultCtrl::setActive(const int &active)
{
    m_active = active;
}

void CPMediaPlayerDefaultCtrl::skipFolder(const CPFolderPath &path, const CPlayPosition &position, int direction)
{
}
