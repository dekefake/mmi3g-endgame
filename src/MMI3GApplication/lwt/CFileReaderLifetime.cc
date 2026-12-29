/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV11CFileReader=0x09a1ca28 _ZN15CFileReaderBaseD2Ev=0x09383fc8 _ZN11CFileReaderD0Ev=0x09386eb0 _ZdlPv=0x0807e414 _ZTV10CMemoryMap=0x09a1ca3c _ZN10CMemoryMapD0Ev=0x09386edc */

#pragma interface

class CFileReaderBase {
public:
    virtual ~CFileReaderBase();
};

class CFileReader : public CFileReaderBase {
public:
    virtual ~CFileReader();
};

class CMemoryMap : public CFileReaderBase {
public:
    virtual ~CMemoryMap();
};

CFileReader::~CFileReader()
{
}

CMemoryMap::~CMemoryMap()
{
}
