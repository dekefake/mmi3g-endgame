/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDMSDatabase {
public:
    int vf10() const __asm__("FUN_08793144");
    int vf14() const __asm__("FUN_08f5b3b8");
    int vf18() const __asm__("FUN_08f5b3c8");
    int vf1c() const __asm__("FUN_085c0880");
    int vf20() const __asm__("FUN_08f5b3d8");
    int vf24() const __asm__("FUN_085c0890");
    int vf28() const __asm__("FUN_085c08a0");
    int vf2c() const __asm__("FUN_085c08b0");
    int vf30() const __asm__("FUN_08793154");
    int vf34() const __asm__("FUN_08f5b3e8");
    int vf38() const __asm__("FUN_085c08c0");
    int vf3c() const __asm__("FUN_085c08d0");
    void *addr4() __asm__("FUN_08793164");

private:
    int m_pad0;
    int m_4;
};

class CHBCollator {
public:
    void *addr8() __asm__("FUN_08c799ec");
    void *addr16() __asm__("FUN_08c799fe");
    int get24() const __asm__("FUN_08c79a10");

private:
    int m_pad0[2];
    int m_8;
    int m_pad1;
    int m_16;
    int m_pad2;
    int m_24;
};

class CHBDmsBaseStream {
public:
    int get8() const __asm__("FUN_0832b698");

private:
    int m_pad0[2];
    int m_8;
};

class CHBDmsSqlServiceImpl {
public:
    void vf58() __asm__("FUN_08305d74");
    void vf5c() __asm__("FUN_08305d82");
    void vf78() __asm__("FUN_08305d90");
    void vf7c() __asm__("FUN_08305d9e");
    void vf94() __asm__("FUN_08308458");
    void vf9c() __asm__("FUN_08308504");
};

class CHBDmsSqlStub {
public:
    void vf74() __asm__("FUN_08305d58");
    void vf78() __asm__("FUN_08305d66");
};

class CHBRunnable {
public:
    int vf10() const __asm__("FUN_08082fbc");
};

class CHBSqlJobBackup {
public:
    void set48() __asm__("FUN_0832133a");

private:
    int m_pad0[12];
    int m_48;
};

class CPDMSAddressbookStatements {
public:
    int get4() const __asm__("FUN_085cb344");

private:
    int m_pad0;
    int m_4;
};

class CPDMSDatabase {
public:
    void *addr64() __asm__("FUN_085c0924");
    int vf10() const __asm__("FUN_085c095e");
    int vf14() const __asm__("FUN_085c096e");
    void *addr32() __asm__("FUN_085c09b4");
    int vf34() const __asm__("FUN_085c09a4");
    void *addr36() __asm__("FUN_085c0992");

private:
    int m_pad0[8];
    int m_32;
    int m_36;
    int m_pad1[6];
    int m_64;
};

class CPDMSJapanCollator {
public:
    int vf28() const __asm__("FUN_085c9b92");
    void vf2c() __asm__("FUN_085c9ba2");
};
int CDMSDatabase::vf10() const
{
    return 0;
}

int CDMSDatabase::vf14() const
{
    return 0;
}

int CDMSDatabase::vf18() const
{
    return 0;
}

int CDMSDatabase::vf1c() const
{
    return 0;
}

int CDMSDatabase::vf20() const
{
    return 0;
}

int CDMSDatabase::vf24() const
{
    return 0;
}

int CDMSDatabase::vf28() const
{
    return 0;
}

int CDMSDatabase::vf2c() const
{
    return 0;
}

int CDMSDatabase::vf30() const
{
    return 0;
}

int CDMSDatabase::vf34() const
{
    return 0;
}

int CDMSDatabase::vf38() const
{
    return 0;
}

int CDMSDatabase::vf3c() const
{
    return 1;
}

void *CDMSDatabase::addr4()
{
    return &m_4;
}

void *CHBCollator::addr8()
{
    return &m_8;
}

void *CHBCollator::addr16()
{
    return &m_16;
}

int CHBCollator::get24() const
{
    return m_24;
}

int CHBDmsBaseStream::get8() const
{
    return m_8;
}

void CHBDmsSqlServiceImpl::vf58()
{
}

void CHBDmsSqlServiceImpl::vf5c()
{
}

void CHBDmsSqlServiceImpl::vf78()
{
}

void CHBDmsSqlServiceImpl::vf7c()
{
}

void CHBDmsSqlServiceImpl::vf94()
{
}

void CHBDmsSqlServiceImpl::vf9c()
{
}

void CHBDmsSqlStub::vf74()
{
}

void CHBDmsSqlStub::vf78()
{
}

int CHBRunnable::vf10() const
{
    return -1;
}

void CHBSqlJobBackup::set48()
{
    m_48 = 1;
}

int CPDMSAddressbookStatements::get4() const
{
    return m_4;
}

void *CPDMSDatabase::addr64()
{
    return &m_64;
}

int CPDMSDatabase::vf10() const
{
    return 0;
}

int CPDMSDatabase::vf14() const
{
    return 1;
}

void *CPDMSDatabase::addr32()
{
    return &m_32;
}

int CPDMSDatabase::vf34() const
{
    return 1;
}

void *CPDMSDatabase::addr36()
{
    return &m_36;
}

int CPDMSJapanCollator::vf28() const
{
    return 1;
}

void CPDMSJapanCollator::vf2c()
{
}
