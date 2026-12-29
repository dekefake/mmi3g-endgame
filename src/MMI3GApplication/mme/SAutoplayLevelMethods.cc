/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CPFolderPathEntry {
public:
    CPFolderPathEntry &operator=(const CPFolderPathEntry &entry) __asm__("FUN_087740e0");

    int m_0;
};

class SAutoplayLevel {
public:
    SAutoplayLevel &operator=(const SAutoplayLevel &level) __asm__("FUN_0878c53c");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    CPFolderPathEntry m_16;
};

SAutoplayLevel &SAutoplayLevel::operator=(const SAutoplayLevel &level)
{
    m_0 = level.m_0;
    m_4 = level.m_4;
    m_8 = level.m_8;
    m_12 = level.m_12;
    m_16 = level.m_16;
    return *this;
}
