/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavDateTime;
class SNavMdbUpdateInfo;

class CNavDatabaseVersion {
public:
    CNavDatabaseVersion &operator=(const SNavMdbUpdateInfo &other) __asm__("FUN_081cbf18");

    int m_0;
};

class SSNCNavStatusControlArgument1 {
public:
    SSNCNavStatusControlArgument1 &operator=(const CNavDateTime &other) __asm__("FUN_081cc100");

    int m_0;
};

class CSNCNavStatusControlStub {
public:
    void notify(unsigned id) __asm__("FUN_08e4f028");
    void setMdbUpdateInfo(const SNavMdbUpdateInfo &info) __asm__("FUN_08e4f3ec");
    void setDateTime(const CNavDateTime &dateTime) __asm__("FUN_08e4f41c");
    void setStateOfOperation(unsigned char state) __asm__("FUN_08e4f5e0");

private:
    int m_0[27];
    unsigned char m_108;
    char m_109[183];
    SSNCNavStatusControlArgument1 m_292;
    int m_296[4];
    CNavDatabaseVersion m_312;
};

void CSNCNavStatusControlStub::setMdbUpdateInfo(const SNavMdbUpdateInfo &info)
{
    m_312 = info;
    notify(-1073741814);
}

void CSNCNavStatusControlStub::setDateTime(const CNavDateTime &dateTime)
{
    m_292 = dateTime;
    notify(-1073741815);
}

void CSNCNavStatusControlStub::setStateOfOperation(unsigned char state)
{
    m_108 = state;
    notify(-1073741824);
}
