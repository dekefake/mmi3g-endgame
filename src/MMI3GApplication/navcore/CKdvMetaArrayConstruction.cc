/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV23TCdmDirectoryPositioner=0x098774d4 _ZN23TCdmDirectoryPositionerD1Ev=0x08e8c478 _ZTV21TCdmDirectoryIterator=0x098774b4 _ZN21TCdmDirectoryIteratorD1Ev=0x08e8c560 _ZTV14TCdmFileHandle=0x098774c4 _ZN14TCdmFileHandleD1Ev=0x08e8c5b8 _ZN16CCdmJobTableBaseC2Ev=0x08e8cbe8 _ZN10CTwidFlagsC1Ej=0x08ed3894 _ZN10CStartInfoC1Eii=0x08ed65d0 _ZN16CKdvMetaArrayPosC1EP16CKdvSubArrayPoolP19SKdvMetaArrayHeaderP16SKdvMetaArrayPos=0x08ed69a6 _ZN13CKdvMetaArrayC1EP16CKdvSubArrayPoolP19SKdvMetaArrayHeader=0x08ed7124 _ZN13CKdvMetaArrayD1Ev=0x08ed7150 _ZTV14CKdvTripRecord=0x09924608 _ZN18CKdvTripRecordBaseD2Ev=0x082691c8 _ZN14CKdvTripRecordD1Ev=0x08ed74ac */

#pragma interface

class CKdvSubArrayPool;
class SKdvMetaArrayHeader;
class SKdvMetaArrayPos;

class CCdmJobTableBase {
public:
    CCdmJobTableBase();
};

class CKdvMetaArray {
public:
    CKdvMetaArray(CKdvSubArrayPool *kdvSubArrayPool, SKdvMetaArrayHeader *kdvMetaArrayHeader);
    ~CKdvMetaArray();

    CKdvSubArrayPool *m_0;
    SKdvMetaArrayHeader *m_4;
    int m_8;
};

class CKdvMetaArrayPos {
public:
    CKdvMetaArrayPos(CKdvSubArrayPool *kdvSubArrayPool, SKdvMetaArrayHeader *kdvMetaArrayHeader, SKdvMetaArrayPos *kdvMetaArrayPos);

    CKdvSubArrayPool *m_0;
    SKdvMetaArrayHeader *m_4;
    SKdvMetaArrayPos *m_8;
    int m_12;
    int m_16;
};

class CKdvTripRecordBase {
public:
    virtual ~CKdvTripRecordBase();
};

class CKdvTripRecord : public CKdvTripRecordBase {
public:
    virtual ~CKdvTripRecord();
};

class CStartInfo {
public:
    CStartInfo(int value1, int value2);

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CTwidFlags {
public:
    CTwidFlags(unsigned int value);

    int m_0;
};

class TCdmDirectoryIterator {
public:
    virtual ~TCdmDirectoryIterator();
};

class TCdmDirectoryPositioner {
public:
    virtual ~TCdmDirectoryPositioner();
};

class TCdmFileHandle {
public:
    virtual ~TCdmFileHandle();
};

void *hbMemset(CStartInfo *p, int c, unsigned n) __asm__("FUN_0804b7cc");
void addFlag(CTwidFlags *flags, unsigned int flag) __asm__("FUN_08ed3880");

TCdmDirectoryPositioner::~TCdmDirectoryPositioner()
{
}

TCdmDirectoryIterator::~TCdmDirectoryIterator()
{
}

TCdmFileHandle::~TCdmFileHandle()
{
}

CCdmJobTableBase::CCdmJobTableBase()
{
}

CTwidFlags::CTwidFlags(unsigned int value)
{
    m_0 = 0;
    addFlag(this, value);
}

CStartInfo::CStartInfo(int value1, int value2)
{
    hbMemset(this, 0, 16);
    m_0 = value1;
    m_4 = value2;
    m_8 = 0;
    m_12 = 0;
}

CKdvMetaArrayPos::CKdvMetaArrayPos(CKdvSubArrayPool *kdvSubArrayPool, SKdvMetaArrayHeader *kdvMetaArrayHeader, SKdvMetaArrayPos *kdvMetaArrayPos)
{
    m_0 = kdvSubArrayPool;
    m_4 = kdvMetaArrayHeader;
    m_8 = kdvMetaArrayPos;
    m_12 = 0;
    m_16 = 0;
}

CKdvMetaArray::CKdvMetaArray(CKdvSubArrayPool *kdvSubArrayPool, SKdvMetaArrayHeader *kdvMetaArrayHeader)
{
    m_0 = kdvSubArrayPool;
    m_4 = kdvMetaArrayHeader;
    m_8 = 0;
}

CKdvMetaArray::~CKdvMetaArray()
{
}

CKdvTripRecord::~CKdvTripRecord()
{
}
