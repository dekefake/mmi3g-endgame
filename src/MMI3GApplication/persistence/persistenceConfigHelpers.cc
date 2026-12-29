/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CPersistencySysCtrlConfig {
public:
    int defaultTimeoutMs() __asm__("FUN_08513d14");
};

struct CPersistencyEntryData {
    void copyFrom(const CPersistencyEntryData &other) __asm__("FUN_08516474");
    int m_0;
};

class CPersistencyKeyedEntry {
public:
    void copyFrom(const CPersistencyKeyedEntry &other) __asm__("FUN_085164fc");

    int m_key;
    CPersistencyEntryData m_data;
};

struct CPersistencyJobList {
    void copyFrom(const CPersistencyJobList &other) __asm__("FUN_0851aca0");

    int m_0;
    int m_1;
    int m_2;
};

class CPersistencyFileIO {
public:
    CPersistencyJobList getJobs() __asm__("FUN_0851ace4");

private:
    char m_0[96];
    CPersistencyJobList m_jobs;
};

int CPersistencySysCtrlConfig::defaultTimeoutMs()
{
    return 30000;
}

void CPersistencyKeyedEntry::copyFrom(const CPersistencyKeyedEntry &other)
{
    int key = other.m_key;
    m_key = key;
    m_data.copyFrom(other.m_data);
}

CPersistencyJobList CPersistencyFileIO::getJobs()
{
    CPersistencyJobList result;
    result.copyFrom(m_jobs);
    return result;
}
