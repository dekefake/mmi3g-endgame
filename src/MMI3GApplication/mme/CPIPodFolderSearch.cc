/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CPIPodFolderSearch {
public:
    void *mediumID() __asm__("FUN_087841a4");

private:
    int m_pad0[41];
    int m_164;
    int m_pad1[58];
    int m_400;
};

void *CPIPodFolderSearch::mediumID()
{
    return &m_164;
}
