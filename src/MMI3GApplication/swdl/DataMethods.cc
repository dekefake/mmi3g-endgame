/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSWIllegalFscList {
public:
    int m_0;
};

class Data {
public:
    const CSWIllegalFscList &fscs() const __asm__("FUN_0869d9b4");

private:
    int m_0;
    CSWIllegalFscList m_fscs;
};

const CSWIllegalFscList &Data::fscs() const
{
    return m_fscs;
}
