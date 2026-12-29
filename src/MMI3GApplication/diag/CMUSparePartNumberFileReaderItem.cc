/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CFileIO;

class CMUSparePartNumberFileReaderItem {
public:
    CFileIO *doFile() __asm__("FUN_08955294");

private:
    int m_pad0;
    CFileIO *m_file;
};

CFileIO *CMUSparePartNumberFileReaderItem::doFile()
{
    return m_file;
}
