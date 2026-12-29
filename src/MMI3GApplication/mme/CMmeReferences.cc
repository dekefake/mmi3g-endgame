/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CFileIOHolder {
public:
    void release() __asm__("FUN_085e1bec");
};

class CDiagDVDTestExecuteJob {
public:
    void release() __asm__("FUN_085e1c40");

private:
    CFileIOHolder *m_object;
};

class CHBCollatorReference {
public:
    void release() __asm__("FUN_08c7911c");
};

class CHBIcuCollator {
public:
    void release() __asm__("FUN_08c795d0");

private:
    CHBCollatorReference *m_object;
};

void CDiagDVDTestExecuteJob::release()
{
    if (m_object) {
        m_object->release();
        m_object = 0;
    }
}

void CHBIcuCollator::release()
{
    if (m_object) {
        m_object->release();
        m_object = 0;
    }
}
