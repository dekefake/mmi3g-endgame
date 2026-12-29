/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SSwdlOpenFilesEntry;

class CSwdlOpenFiles {
public:
    SSwdlOpenFilesEntry &doAt(int index) __asm__("FUN_086ec64c");
    void **at(int index) __asm__("FUN_086ec684");
};

class SSwdlOpenFilesEntry {
public:
    int m_0[3];
    void *m_12;
};

void **CSwdlOpenFiles::at(int index)
{
    return &doAt(index).m_12;
}
