/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CDateTime {
public:
    long long value() const __asm__("FUN_0832a8d0");

private:
    long long m_value;
};

long long CDateTime::value() const
{
    return m_value;
}

class CADBSpellerResult {
public:
    long long hits() const __asm__("FUN_0888a07e");

private:
    int m_0[4];
    long long m_hits;
};

long long CADBSpellerResult::hits() const
{
    return m_hits;
}

class CLwtLitAccess {
public:
    long long getColumnFlags() const __asm__("FUN_08f07144");

private:
    int m_0[6];
    long long m_columnFlags;
};

long long CLwtLitAccess::getColumnFlags() const
{
    return m_columnFlags;
}

class CSyncSourceResourceDescriptor {
public:
    long long key() const __asm__("FUN_090339e4");

private:
    int m_0[2];
    long long m_key;
};

long long CSyncSourceResourceDescriptor::key() const
{
    return m_key;
}
