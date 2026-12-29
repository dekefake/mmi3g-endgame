/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN25TCdmDirectoryIteratorBaseD2Ev=0x08e8eac0 _ZN21TCdmDirectoryIteratorD1Ev=0x08e8eae0 _ZTV21TCdmDirectoryIterator=0x09878790 _ZN13CNavCoreMutexD2Ev=0x08ec1cd0 _ZN16CSISAdaptorMutexD1Ev=0x08ea2b58 _ZTV16CSISAdaptorMutex=0x0987f44c _ZN16CPathPossibilityD2Ev=0x08ee9868 _ZN17CUturnPossibilityD1Ev=0x08eeaccc _ZTV17CUturnPossibility=0x09917e64 _ZN10CXacSourceD2Ev=0x08f4ac9c _ZN13CXacHnrSourceD1Ev=0x08f4ab18 _ZTV13CXacHnrSource=0x09929f44 memset=0x0804b7cc _ZN21TCdmDirectoryIteratorC1Ev=0x08e8eb48 _ZN7ICdmJobC2Ev=0x08e910ac _ZN12CCdmFileNameC1Ev=0x08e91208 */
#pragma interface

class ICdmJob {
public:
    ICdmJob();
    virtual ~ICdmJob();

protected:
    int m_4[3];
    int m_kind;
    int m_20[2];
};

class TCdmDirectoryIteratorBase : public ICdmJob {
public:
    TCdmDirectoryIteratorBase() : m_28(0) {}
    virtual ~TCdmDirectoryIteratorBase();

protected:
    int m_28;
};

struct SCdmFile {
    int m_0[5];
};

class CCdmFileName {
public:
    CCdmFileName();

private:
    int m_0;
};

void clearCdmFile(SCdmFile *file, int kind) __asm__("FUN_08e9936c");

class TCdmDirectoryIterator : public TCdmDirectoryIteratorBase {
public:
    TCdmDirectoryIterator();
    virtual ~TCdmDirectoryIterator();

private:
    SCdmFile m_file;
    int m_directory;
    int m_position;
    int m_count;
    CCdmFileName m_name;
};

class CNavCoreMutex {
public:
    virtual void slot0();
    virtual void slot1();
    virtual ~CNavCoreMutex();
};

class CSISAdaptorMutex : public CNavCoreMutex {
public:
    virtual ~CSISAdaptorMutex();
};

class CPathPossibility {
public:
    virtual ~CPathPossibility();
};

class CUturnPossibility : public CPathPossibility {
public:
    virtual ~CUturnPossibility();
};

class CXacSource {
public:
    virtual void slot0();
    virtual void slot1();
    virtual ~CXacSource();
};

class CXacHnrSource : public CXacSource {
public:
    virtual ~CXacHnrSource();
};

TCdmDirectoryIterator::~TCdmDirectoryIterator()
{
}

CSISAdaptorMutex::~CSISAdaptorMutex()
{
}

CUturnPossibility::~CUturnPossibility()
{
}

CXacHnrSource::~CXacHnrSource()
{
}

TCdmDirectoryIterator::TCdmDirectoryIterator()
    : m_file(), m_directory(-1), m_position(-1), m_count(0)
{
    m_kind = 3;
    clearCdmFile(&m_file, 0);
}
