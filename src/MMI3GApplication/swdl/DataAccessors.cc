/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSWFscList {
public:
    int m_0;
};

class Data {
public:
    const CSWFscList &fscs() const __asm__("FUN_0869daf8");

private:
    int m_0;
    CSWFscList m_fscs;
};

const CSWFscList &Data::fscs() const
{
    return m_fscs;
}
