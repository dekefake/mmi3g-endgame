/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fomit-frame-pointer -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV8CHeapJob=0x093df270 _ZN8CHeapJobD2Ev=0x08ca7718 _ZN8CHeapJobC2Ev=0x08ca7748 _ZN6CMutexD1Ev=0x080b6618 _ZN11CHeapObjectD2Ev=0x080b6b00 _ZTV6CXacDb=0x0982c020 _ZN6CXacDbD0Ev=0x08cf2e24 _ZN6CXacDbD1Ev=0x08cf2e74 _ZTV13CXacDataBlock=0x0982cd7c _ZN13CXacDataBlockD1Ev=0x08cf45c4 _ZN13CXacDataBlockD0Ev=0x08cf45ec _ZTV20CTileElementAccessor=0x099f1984 _ZN20CTileElementAccessorC2Ev=0x09246f78 _ZN10CXacBufferC1Ej=0x0924b5dc */
#pragma interface

class CHeapJob {
public:
    CHeapJob();
    virtual ~CHeapJob();
    void initialiseJob(int id, int flag) __asm__("FUN_08ca7724");

    unsigned short m_id;
    int m_param;
    int m_pad12[49];
};

class CMutex {
public:
    ~CMutex();
    int m_data[4];
};

class CHeapObject {
public:
    virtual ~CHeapObject();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    static void operator delete(void *memory) __asm__("FUN_080b6afc");
    int m_pad4[6];
};

class CXacLoaderBase {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
};

class CXacDb : public CHeapObject, public CXacLoaderBase {
public:
    virtual ~CXacDb();
    void closeDb() __asm__("FUN_08cf2c18");
    void countMove() __asm__("FUN_08cf455a");

    int m_pad32[68];
    int m_moveCount;
    int m_pad308[10];
    int m_348;
    int m_352;
    int m_356;
    int m_pad360[31];
    CMutex m_mutex;
};

class CXacDataBlock : public CHeapObject {
public:
    virtual ~CXacDataBlock();

    CXacDb *m_db;
};

class IXacJobDelegate {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual int execute(int a, int b, int c);
};

class CXacLayerJob {
public:
    int dispatch(int a, int b, int c) __asm__("FUN_08cf0e54");

    int m_0;
    IXacJobDelegate *m_delegate;
};

class CXacBlockJob {
public:
    int dispatch(int a, int b, int c) __asm__("FUN_08cf4548");

    int m_0;
    IXacJobDelegate *m_delegate;
};

class CXacFileJob : public CHeapJob {
public:
    void initialize(int id, int target, int param) __asm__("FUN_08cf4d4c");
    void initXacFileJob(int target) __asm__("FUN_08cf4d8c");

    int m_target;
    int m_212;
    int m_pad216[11];
    int m_260;
    int m_264;
};

class CTileElementAccessor {
public:
    CTileElementAccessor();
    virtual ~CTileElementAccessor();

    int m_4;
};

class CXacBuffer {
public:
    CXacBuffer(unsigned int size);
    void resize(unsigned int size) __asm__("FUN_0924b5a0");

    void *m_data;
    unsigned int m_size;
};

CHeapJob::CHeapJob()
{
    initialiseJob(0, 1);
}

CHeapJob::~CHeapJob()
{
}

void CXacDb::countMove()
{
    ++m_moveCount;
}

CXacDb::~CXacDb()
{
    closeDb();
    m_348 = 0;
    m_356 = 0;
}

CXacDataBlock::~CXacDataBlock()
{
    m_db->countMove();
}

int CXacLayerJob::dispatch(int a, int b, int c)
{
    return m_delegate->execute(a, b, c);
}

int CXacBlockJob::dispatch(int a, int b, int c)
{
    return m_delegate->execute(a, b, c);
}

void CXacFileJob::initialize(int id, int target, int param)
{
    initialiseJob(id, param);
    m_target = target;
    m_id = id;
    m_212 = 0;
    m_260 = 0;
    m_264 = 0;
}

void CXacFileJob::initXacFileJob(int target)
{
    initialize((unsigned short)m_id, target, m_param);
}

CTileElementAccessor::CTileElementAccessor()
    : m_4(0)
{
}

CXacBuffer::CXacBuffer(unsigned int size)
    : m_data(0)
    , m_size(0)
{
    resize(size);
}
