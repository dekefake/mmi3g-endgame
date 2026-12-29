/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#pragma interface
#include "CHBTrace.h"

struct SMmeQuerySql {
    const char *m_data;
};

struct SMmeQueryItem {
    long long m_id;
    int m_queryType;
    int m_flags;
};

struct SMmeQueryEntry {
    int m_cookie;
    int m_reserved;
    int m_queryType;
};

class CMmeDmsFacade {
public:
    virtual void v0();
    virtual void v1();
    virtual int selectQuery(void *listener, const SMmeQuerySql &sql, int a, int b, int c, int d, const void *key, int e);
};

struct CMmeBrowseQueryMap {
    int m_count;
    SMmeQueryEntry &operator[](int i) __asm__("FUN_087bd004");
    int insert(const int &key, const SMmeQueryItem &item) __asm__("FUN_087bf6e4");
};

struct CMmeListQueryMap {
    int m_count;
    SMmeQueryEntry &operator[](int i) __asm__("FUN_087d7d78");
    int insert(const int &key, const SMmeQueryItem &item) __asm__("FUN_087d8414");
};

struct CMmeDetailQueryMap {
    int m_count;
    SMmeQueryEntry &operator[](int i) __asm__("FUN_087d934c");
    int insert(const int &key, const SMmeQueryItem &item) __asm__("FUN_087d9824");
};

extern const CHBTraceInfo kBrowseQueryTrace __asm__("d_09cfa1e0");
extern const char kBrowseNoFacade[] __asm__("s_096118e0");
extern const char kBrowseFailed[] __asm__("s_09611904");
extern const char kBrowsePending[] __asm__("s_09611938");
extern const char kBrowseNoDms[] __asm__("s_09611990");

extern const CHBTraceInfo kListQueryTrace __asm__("d_09cfa7f0");
extern const char kListNoFacade[] __asm__("s_0962acc8");
extern const char kListFailed[] __asm__("s_0962acec");
extern const char kListPending[] __asm__("s_0962ad20");
extern const char kListNoDms[] __asm__("s_0962ad78");

extern const CHBTraceInfo kDetailQueryTrace __asm__("d_09cfa8bc");
extern const char kDetailNoFacade[] __asm__("s_0962b2d0");
extern const char kDetailFailed[] __asm__("s_0962b2f4");
extern const char kDetailPending[] __asm__("s_0962b328");
extern const char kDetailNoDms[] __asm__("s_0962b380");

class CMmeBrowseQueryExecutor {
public:
    int select(long long id, int queryType, const int flags, const SMmeQuerySql &sql, int p0, int p1, int p2, int p3, const void *key, int p5) __asm__("FUN_087bf720");
    void prepare() __asm__("FUN_087ba850");
    char m_pad0[8];
    CMmeBrowseQueryMap m_map;
    char m_padC[36];
    CMmeDmsFacade *m_dms;
    void *m_facade;
};

int CMmeBrowseQueryExecutor::select(long long id, int queryType, const int flags, const SMmeQuerySql &sql, int p0, int p1, int p2, int p3, const void *key, int p5)
{
    CHBTrace trace(&kBrowseQueryTrace);
    if (m_facade == 0) {
        trace.error(kBrowseNoFacade);
        return 0;
    }
    int cookie = 0;
    if (queryType >= 0) {
        for (int i = 0; i < m_map.m_count; i++) {
            if (m_map[i].m_queryType == queryType) {
                trace.error(kBrowsePending, sql.m_data + 17, queryType);
                return cookie;
            }
        }
    }
    prepare();
    if (m_dms) {
        cookie = m_dms->selectQuery(this, sql, p0, p1, p2, p3, key, p5);
        if (cookie) {
            SMmeQueryItem item;
            item.m_id = id;
            item.m_queryType = queryType;
            item.m_flags = flags;
            m_map.insert(cookie, item);
        } else {
            trace.error(kBrowseFailed, sql.m_data + 17);
        }
    } else {
        trace.error(kBrowseNoDms);
    }
    return cookie;
}

class CMmeListQueryExecutor {
public:
    int select(long long id, int queryType, const int flags, const SMmeQuerySql &sql, int p0, int p1, int p2, int p3, const void *key, int p5) __asm__("FUN_087d8450");
    void prepare() __asm__("FUN_087d7b04");
    char m_pad0[8];
    CMmeListQueryMap m_map;
    char m_padC[36];
    CMmeDmsFacade *m_dms;
    void *m_facade;
};

int CMmeListQueryExecutor::select(long long id, int queryType, const int flags, const SMmeQuerySql &sql, int p0, int p1, int p2, int p3, const void *key, int p5)
{
    CHBTrace trace(&kListQueryTrace);
    if (m_facade == 0) {
        trace.error(kListNoFacade);
        return 0;
    }
    int cookie = 0;
    if (queryType >= 0) {
        for (int i = 0; i < m_map.m_count; i++) {
            if (m_map[i].m_queryType == queryType) {
                trace.error(kListPending, sql.m_data + 17, queryType);
                return cookie;
            }
        }
    }
    prepare();
    if (m_dms) {
        cookie = m_dms->selectQuery(this, sql, p0, p1, p2, p3, key, p5);
        if (cookie) {
            SMmeQueryItem item;
            item.m_id = id;
            item.m_queryType = queryType;
            item.m_flags = flags;
            m_map.insert(cookie, item);
        } else {
            trace.error(kListFailed, sql.m_data + 17);
        }
    } else {
        trace.error(kListNoDms);
    }
    return cookie;
}

class CMmeDetailQueryExecutor {
public:
    int select(long long id, int queryType, const int flags, const SMmeQuerySql &sql, int p0, int p1, int p2, int p3, const void *key, int p5) __asm__("FUN_087d9860");
    void prepare() __asm__("FUN_087d905c");
    char m_pad0[8];
    CMmeDetailQueryMap m_map;
    char m_padC[36];
    CMmeDmsFacade *m_dms;
    void *m_facade;
};

int CMmeDetailQueryExecutor::select(long long id, int queryType, const int flags, const SMmeQuerySql &sql, int p0, int p1, int p2, int p3, const void *key, int p5)
{
    CHBTrace trace(&kDetailQueryTrace);
    if (m_facade == 0) {
        trace.error(kDetailNoFacade);
        return 0;
    }
    int cookie = 0;
    if (queryType >= 0) {
        for (int i = 0; i < m_map.m_count; i++) {
            if (m_map[i].m_queryType == queryType) {
                trace.error(kDetailPending, sql.m_data + 17, queryType);
                return cookie;
            }
        }
    }
    prepare();
    if (m_dms) {
        cookie = m_dms->selectQuery(this, sql, p0, p1, p2, p3, key, p5);
        if (cookie) {
            SMmeQueryItem item;
            item.m_id = id;
            item.m_queryType = queryType;
            item.m_flags = flags;
            m_map.insert(cookie, item);
        } else {
            trace.error(kDetailFailed, sql.m_data + 17);
        }
    } else {
        trace.error(kDetailNoDms);
    }
    return cookie;
}
