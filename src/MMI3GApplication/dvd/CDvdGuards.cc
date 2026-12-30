/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CFileIO;
class CFileIOPointer;
class CFileIOPointerItem;

class CFileIOPointer {
public:
    CFileIO *operator->() const __asm__("FUN_085e1b64");

    CFileIOPointerItem *m_0;
};

class CFileIOPointerItem {
public:
    CFileIO *doUpdate() __asm__("FUN_085e1b54");
};

CFileIO *CFileIOPointer::operator->() const
{
    if (!m_0)
        return 0;
    return m_0->doUpdate();
}
