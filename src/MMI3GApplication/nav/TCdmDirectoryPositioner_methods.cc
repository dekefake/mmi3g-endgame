/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CNCMv2WrapThrC1Eiii=0x08e88b70 _ZN15CCdmRIMMember12C1Ev=0x08e91458 _ZN14TCdmFileHandleC1ERK14SCdmFileHandle=0x08e8c598 _ZN20CNavCoreWorkerThreadC2Ev=0x08e88824 _ZN21TCdmDirectoryIteratorC1ERK21SCdmDirectoryIterator=0x08e8c540 _ZN23TCdmDirectoryPositionerC1EPv=0x08e8c4b0 _ZN7CCdmRIMC1Ev=0x08e8ccac _ZN9CHBStringC1Ei=0x08078040 _ZTV13CNCMv2WrapThr=0x09875f2c _ZTV14TCdmFileHandle=0x098774c4 _ZTV21TCdmDirectoryIterator=0x098774b4 _ZTV23TCdmDirectoryPositioner=0x098774d4 memcpy=0x08049910 memset=0x0804b7cc */
#pragma interface

class SCdmDirectoryIterator;
class SCdmFileHandle;
class SData;

class CNavCoreWorkerThread {
public:
    CNavCoreWorkerThread();
    ~CNavCoreWorkerThread();
    virtual void vf00();

    char m_unused4[48];
};

class CHBString {
public:
    CHBString(int);
    ~CHBString();

    char m_data[4];
};

class CNCMv2WrapThr : public CNavCoreWorkerThread {
public:
    CNCMv2WrapThr(int value, int value2, int value3);

    int m_52;
    int m_56;
    CHBString m_60;
};

class SCdmInitListener {
public:
    int doGetInitListener() __asm__("FUN_08e8be68");
};

class TCdmDirectoryPositioner {
public:
    TCdmDirectoryPositioner(void *value);
    virtual void vf00();
    void store(void *iterator) __asm__("FUN_08e8c490");

    char m_4[52];
};

class TCdmDirectoryIterator {
public:
    TCdmDirectoryIterator(const SCdmDirectoryIterator &cdmDirectoryIterator);
    virtual void vf00();
    void store2(void *iterator) __asm__("FUN_08e8c578");

    char m_4[52];
};

class TCdmFileHandle {
public:
    TCdmFileHandle(const SCdmFileHandle &cdmFileHandle);
    virtual void vf00();

    char m_4[20];
};

class CCdmRIMMember12 {
public:
    CCdmRIMMember12();
    ~CCdmRIMMember12();

    char m_data0[8];
};

class CCdmRIM {
public:
    CCdmRIM();

    int m_0;
    int m_4;
    int m_8;
    CCdmRIMMember12 m_12;
    int m_20;
    int m_24;
    int m_28;
};

class CCdmNobssManagement {
public:
    void copyDriverInfo(void *target, void *source) __asm__("FUN_08e8d7ec");
};

class SCdmFile {
public:
    void set(void *handle) __asm__("FUN_08e8ee58");

    char m_unused0[4];
    char m_4[20];
};

class SData2 {
public:
    int m_0;
};

extern SData g_data __asm__("d_09d175c8");

extern "C" {
void *memcpy(void *dst, const void *src, unsigned size);
void *memset(void *dst, int value, unsigned size);
}

SData2 *getMediaState(SCdmInitListener *) __asm__("FUN_08e8cce0");
void startCdmTimers() __asm__("FUN_08e8f6d0");

CNCMv2WrapThr::CNCMv2WrapThr(int value, int value2, int value3)
    : m_52(value), m_56(value2), m_60(value3)
{
}

int SCdmInitListener::doGetInitListener()
{
    SData2 *data = getMediaState(this);
    return data->m_0;
}

void TCdmDirectoryPositioner::store(void *iterator)
{
    memcpy(iterator, m_4, 52);
}

TCdmDirectoryPositioner::TCdmDirectoryPositioner(void *value)
{
    memcpy(m_4, value, 52);
}

TCdmDirectoryIterator::TCdmDirectoryIterator(const SCdmDirectoryIterator &cdmDirectoryIterator)
{
    memcpy(m_4, &cdmDirectoryIterator, 52);
}

void TCdmDirectoryIterator::store2(void *iterator)
{
    memcpy(iterator, m_4, 52);
}

TCdmFileHandle::TCdmFileHandle(const SCdmFileHandle &cdmFileHandle)
{
    memcpy(m_4, &cdmFileHandle, 20);
}

CCdmRIM::CCdmRIM()
    : m_0(0), m_4(0), m_8(0), m_20(0), m_24(0), m_28(1)
{
}

void CCdmNobssManagement::copyDriverInfo(void *target, void *source)
{
    memcpy(target, source, 44);
}

void SCdmFile::set(void *handle)
{
    memcpy(m_4, handle, 20);
}

void startCdmTimers()
{
    memset(&g_data, 0, 76);
}
