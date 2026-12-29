/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SFolderPathQueryBaseValue;

class SFolderPathQueryBaseValue4 {
public:
    int m_0;
    int m_4;
};

class CFolderPathQueryBase {
public:
    void vf18(SFolderPathQueryBaseValue *value) __asm__("FUN_087d6764");

private:
    int m_0;
    SFolderPathQueryBaseValue4 m_4;
};

class SFolderPathQueryBaseValue {
public:
    SFolderPathQueryBaseValue4 m_0;
};

void CFolderPathQueryBase::vf18(SFolderPathQueryBaseValue *value)
{
    m_4 = value->m_0;
}
