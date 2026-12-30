/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */
/* asmtree-syms: _ZTV10CXacDbFile=0x0942595c _ZN6CMutexD1Ev=0x080b6618 _ZN12CNdlFileListD1Ev=0x08234768 _ZN11CXacDbEntryD1Ev=0x082342a0 _ZN10CXacDbFileD1Ev=0x082347f0 _ZdlPv=0x0807e414 */
#pragma interface

class CMutex
{
public:
    ~CMutex();
    int m_0[10];
};

class CNdlFileList
{
public:
    ~CNdlFileList();
    int m_0[4];
};

class CXacDbEntry
{
public:
    ~CXacDbEntry();
    int m_0[13];
};

class CXacDbFile
{
public:
    virtual ~CXacDbFile();
    int m_4;
    CXacDbEntry m_entries[20];
    CMutex m_mutex;
    CNdlFileList m_files;
};

CXacDbFile::~CXacDbFile() {}
