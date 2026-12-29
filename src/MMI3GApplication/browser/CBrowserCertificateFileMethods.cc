/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SBrowserCertificateFileData;

class CBrowserCertificateFile {
public:
    int size() const __asm__("FUN_08c7aa4c");

private:
    SBrowserCertificateFileData *m_0;
};

class SBrowserCertificateFileData {
public:
    int m_0;
    int m_4;
};

int CBrowserCertificateFile::size() const
{
    return m_0->m_4;
}
