/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CBthsIntListC1Ev=0x08073e7c _ZN13CHBBrowserMapC1Ev=0x08f6f5c0 _ZN14CNavStringListC1Ev=0x080642b0 _ZN15CBrowserHeadersC1Ev=0x08f6f34c _ZN15CCOMVersionListC1ERKS_=0x080bbb08 _ZN16CHBSqlStringListC1ERKS_=0x0806c508 _ZN5SDataC1ERKS_=0x08f6f5f4 */
class CHBInputStream;
class CHBOutputStream;

class CNavStringList {
public:
    CNavStringList();
    ~CNavStringList();

    char m_data0[16];
};

class CBrowserHeaders {
public:
    CBrowserHeaders();

    CNavStringList m_0;
    CNavStringList m_16;
};

class CBthsIntList {
public:
    CBthsIntList();
    ~CBthsIntList();

    char m_data[4];
};

class CHBBrowserMap {
public:
    CHBBrowserMap();

    CNavStringList m_0;
    CNavStringList m_16;
    CBthsIntList m_32;
};

class CHBSqlStringList {
public:
    CHBSqlStringList(const CHBSqlStringList &other);
    ~CHBSqlStringList();

    char m_data0[16];
};

class CCOMVersionList {
public:
    CCOMVersionList(const CCOMVersionList &other);
    ~CCOMVersionList();

    char m_data[4];
};

class SData {
public:
    SData(const SData &other);

    CHBSqlStringList m_0;
    CHBSqlStringList m_16;
    CCOMVersionList m_32;
};

class CHBPairList {
public:
    int update(CHBInputStream &) __asm__("FUN_0806c67c");
    int update3(CHBOutputStream &) const __asm__("FUN_0806c720");

    char m_data0[16];
};

class CHBIntList {
public:
    int update2(CHBInputStream &) __asm__("FUN_080ec98c");
    int update4(CHBOutputStream &) const __asm__("FUN_080ec7f4");

    char m_data[4];
};

class SBrowserData1 {
public:
    CHBPairList m_0;
    CHBPairList m_16;
    CHBIntList m_32;
};

CHBInputStream &operator>>(CHBInputStream &stream, SBrowserData1 &value) __asm__("FUN_08f6f6f8");
CHBOutputStream &operator<<(CHBOutputStream &stream, const SBrowserData1 &value) __asm__("FUN_08f6f73c");

CBrowserHeaders::CBrowserHeaders()
{
}

CHBBrowserMap::CHBBrowserMap()
{
}

SData::SData(const SData &other)
    : m_0(other.m_0), m_16(other.m_16), m_32(other.m_32)
{
}

CHBInputStream &operator>>(CHBInputStream &stream, SBrowserData1 &value)
{
    value.m_0.update(stream);
    value.m_16.update(stream);
    value.m_32.update2(stream);
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SBrowserData1 &value)
{
    value.m_0.update3(stream);
    value.m_16.update3(stream);
    value.m_32.update4(stream);
    return stream;
}
