/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -fno-builtin */
/* asmtree-syms: _Z14readMmeBinDataR14CHBInputStreamR14CMmeBinaryData=0x08322e08 _ZN22CGMmeGlobalEventWorker8getStateEv=0x083d2ee8 _ZN7CGMmeIf19abortSyncMediaStoreERKy=0x083e5a64 _ZN7CGMmeIf25setUserPlayListSelectStmtERKyRK9CHBString=0x083e5d1c _ZN18CGMmeRipDmsAccess114onResultStatusERKi=0x083ed060 _ZN18CGMmeRipDmsAccess113selectFoldersEv=0x083eda84 _ZN18CGMmeRipDmsAccess117selectMediaStoresEv=0x083edb24 _ZN18CGMmeRipDmsAccess116selectMoveDeleteERK9CHBString=0x083edbc4 _ZN18CGMmeRipDmsAccess118selectFolderDeleteERK9CHBString=0x083ee104 _ZN18CGMmeRipDmsAccess119selectCopyQueueSizeEv=0x083ee6e0 _ZN18CGMmeRipDmsAccess120requestEncodeFormatsEv=0x083eec18 _ZN13CReMoveHelper10statisticsEPiS0_S0_=0x083ef00c _ZN20CGMmeZoneEventWorker8getStateEv=0x083ef9c4 _ZNK17CGMmePlaybackImpl19getTracksessionSizeEv=0x084074e8 _ZN17CGMmePlaybackImpl15onValuesChangedEP15CMmeSessionView=0x084077a8 _ZN18CFolderFilterQuery7releaseEi=0x087d6794 _ZN18CFolderFilterQuery12getPlaylistsERKiS1_=0x087d69b8 _ZN17CFolderScopeQuery7releaseEi=0x087d7054 _ZN21CPMMEPlayerFolderCtrl13cachedEntriesERKi=0x087d792a _ZN19CFolderContentQuery7releaseEi=0x087da820 _ZN16CFolderPathQuery7releaseEi=0x087db244 _ZN11CMixerGraph7releaseEv=0x087f3948 _Z12mmeStateNamei=0x08f73d14 _ZNK17CMmeDVDAttribute8eqERKS_=0x08f74084 _Z17skipDirectionNamei=0x08f75588 _ZN3LogC1EPK12CHBTraceInfo=0x08079758 _ZN3LogD1Ev=0x0807970c _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 */
#pragma interface

struct CHBTraceInfo;

class Log {
    void *m_ctx;
public:
    Log(const CHBTraceInfo *info);
    ~Log();
    void info(const char *fmt, ...) __asm__("FUN_08079ddc");
    void warning(const char *fmt, ...) __asm__("FUN_08079d18");
    void error(const char *fmt, ...) __asm__("FUN_08079c54");
};

class CHBString {
    char *m_data;
public:
    CHBString(const char *s);
    ~CHBString();
    const char *c_str() const { return m_data + 17; }
};

struct CHBInputStream {
    void readLong(int &v) __asm__("FUN_0805e9d8");
    CHBInputStream &readBin(void *data) __asm__("FUN_0832c850");
};

struct CMmeStreamSub1 {
    int m_data[4];
    int read(CHBInputStream &s) __asm__("FUN_08322cb4");
};

struct CMmeStreamSub2 {
    int m_data[4];
    int read(CHBInputStream &s) __asm__("FUN_0806c67c");
};

struct CMmeStreamSub3 {
    int m_data[4];
    void read(CHBInputStream &s) __asm__("FUN_080ec98c");
};

struct CMmeBinaryData {
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    CMmeStreamSub1 m_16;
    CMmeStreamSub2 m_32;
    CMmeStreamSub3 m_48;
    int m_64;
    int m_68;
    CMmeStreamSub3 m_72;
    void freeCells() __asm__("FUN_0832206c");
};

CHBInputStream &readMmeBinData(CHBInputStream &stream, CMmeBinaryData &data) {
    data.freeCells();
    stream.readLong(data.m_8);
    stream.readLong(data.m_4);
    data.m_16.read(stream);
    data.m_32.read(stream);
    data.m_48.read(stream);
    stream.readBin(&data.m_64);
    data.m_72.read(stream);
    data.m_68 = 0;
    return stream;
}

class CGMmeGlobalEventWorker {
    char m_pad[1492];
    int m_state;
public:
    int getState();
};

int CGMmeGlobalEventWorker::getState() {
    if (m_state == 5) {
        return 2;
    }
    if (m_state == 7 || m_state == 8) {
        return 3;
    }
    return 1;
}

struct CGMmeGlobalTarget {
    void cancelSync(const unsigned long long &msid) __asm__("FUN_083e5694");
    void setPlaylistStmt(const unsigned long long &id, const CHBString &stmt) __asm__("FUN_083e5124");
};

extern const CHBTraceInfo traceMmeGlobalReq __asm__("d_09cdaaac");
extern const char kStrMmeAbortSync[] __asm__("s_094fe220");
extern const char kStrMmeSetPlStmt[] __asm__("s_094fe384");

class CGMmeIf {
    char m_pad[180];
    CGMmeGlobalTarget *m_target;
public:
    void abortSyncMediaStore(const unsigned long long &msid);
    void setUserPlayListSelectStmt(const unsigned long long &playlistId, const CHBString &stmt);
};

void CGMmeIf::abortSyncMediaStore(const unsigned long long &msid) {
    Log log(&traceMmeGlobalReq);
    log.info(kStrMmeAbortSync, msid);
    m_target->cancelSync(msid);
}

void CGMmeIf::setUserPlayListSelectStmt(const unsigned long long &playlistId, const CHBString &stmt) {
    Log log(&traceMmeGlobalReq);
    log.info(kStrMmeSetPlStmt, playlistId, stmt.c_str());
    m_target->setPlaylistStmt(playlistId, stmt);
}

struct CMmeDmsTx {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void release();
};

struct CMmeDmsFacade {
    virtual void v0(); virtual void v1();
    virtual CMmeDmsTx *select(void *listener, const CHBString &sql, int a, int b, void *tables, int c, int d, int e);
};

struct CMmeTableList {
    void append(const CHBString &table) __asm__("FUN_08064d54");
};

extern const CHBTraceInfo traceMmeRipValues __asm__("d_09cdab7c");
extern const CHBTraceInfo traceMmeRipCommands __asm__("d_09cdab70");
extern const CHBString g_tableEncodeFormats __asm__("d_09d76ab8");
extern const char kStrMmeRipResult[] __asm__("s_09500c24");
extern const char kStrSqlFolders[] __asm__("s_09500ee4");
extern const char kStrLogFolders[] __asm__("s_09500f6c");
extern const char kStrSqlStores[] __asm__("s_09500f98");
extern const char kStrLogStores[] __asm__("s_09500fe8");
extern const char kStrLogMoveDel[] __asm__("s_09501020");
extern const char kStrLogFolderDel[] __asm__("s_095011c8");
extern const char kStrSqlCopyQ[] __asm__("s_09501448");
extern const char kStrLogCopyQ[] __asm__("s_09501468");
extern const char kStrSqlEncFmt[] __asm__("s_09501624");
extern const char kStrLogEncFmt[] __asm__("s_09501644");

class CGMmeRipDmsAccess1 {
    int m_pad0;
    CMmeDmsFacade *m_dms;
    int m_pad1;
    CMmeDmsTx *m_tx12;
    CMmeDmsTx *m_tx16;
    CMmeDmsTx *m_tx20;
    CMmeDmsTx *m_tx24;
    CMmeDmsTx *m_tx28;
    CMmeDmsTx *m_tx32;
    CMmeDmsTx *m_tx36;
    CMmeTableList m_tables;
public:
    void onResultStatus(const int &result);
    void selectFolders();
    void selectMediaStores();
    void selectMoveDelete(const CHBString &statement);
    void selectFolderDelete(const CHBString &statement);
    void selectCopyQueueSize();
    void requestEncodeFormats();
};

void CGMmeRipDmsAccess1::onResultStatus(const int &result) {
    Log log(&traceMmeRipValues);
    log.info(kStrMmeRipResult, result, m_tx12);
    if (m_tx12 != 0) {
        m_tx12->release();
    }
    m_tx12 = 0;
}

void CGMmeRipDmsAccess1::selectFolders() {
    Log log(&traceMmeRipCommands);
    if (m_dms != 0) {
        if (m_tx20 != 0) {
            m_tx20->release();
        }
        CHBString sql(kStrSqlFolders);
        m_tx20 = m_dms->select(this, sql, 0, -1, 0, 0, 0, -1);
        log.info(kStrLogFolders, sql.c_str());
    }
}

void CGMmeRipDmsAccess1::selectMediaStores() {
    Log log(&traceMmeRipCommands);
    if (m_dms != 0) {
        if (m_tx24 != 0) {
            m_tx24->release();
        }
        CHBString sql(kStrSqlStores);
        m_tx24 = m_dms->select(this, sql, 0, -1, 0, 0, 0, -1);
        log.info(kStrLogStores, sql.c_str());
    }
}

void CGMmeRipDmsAccess1::selectMoveDelete(const CHBString &statement) {
    Log log(&traceMmeRipCommands);
    if (m_dms != 0) {
        if (m_tx28 != 0) {
            m_tx28->release();
        }
        m_tx28 = m_dms->select(this, statement, 0, -1, 0, 0, 0, -1);
        log.info(kStrLogMoveDel, statement.c_str());
    }
}

void CGMmeRipDmsAccess1::selectFolderDelete(const CHBString &statement) {
    Log log(&traceMmeRipCommands);
    if (m_dms != 0) {
        if (m_tx32 != 0) {
            m_tx32->release();
        }
        m_tx32 = m_dms->select(this, statement, 0, -1, 0, 0, 0, -1);
        log.info(kStrLogFolderDel, statement.c_str());
    }
}

void CGMmeRipDmsAccess1::selectCopyQueueSize() {
    Log log(&traceMmeRipCommands);
    if (m_dms != 0) {
        if (m_tx36 != 0) {
            m_tx36->release();
            m_tx36 = 0;
        }
        CHBString sql(kStrSqlCopyQ);
        m_tx36 = m_dms->select(this, sql, 0, -1, 0, 0, 0, -1);
        log.info(kStrLogCopyQ, sql.c_str());
    }
}

void CGMmeRipDmsAccess1::requestEncodeFormats() {
    Log log(&traceMmeRipCommands);
    if (m_dms != 0) {
        if (m_tx16 != 0) {
            m_tx16->release();
        }
        CHBString sql(kStrSqlEncFmt);
        m_tables.append(g_tableEncodeFormats);
        m_tx16 = m_dms->select(this, sql, 0, -1, &m_tables, 0, 0, -1);
        log.info(kStrLogEncFmt, sql.c_str());
    }
}

extern const CHBTraceInfo traceRemoveGeneral __asm__("d_09cdab94");
extern int g_deletedFiles __asm__("d_09a37768");
extern int g_deletedFolders __asm__("d_09a3776c");
extern int g_maxLevel __asm__("d_09a3775c");
extern int g_keptFiles __asm__("d_09a37764");
extern int g_keptFolders __asm__("d_09a37760");
extern int g_createdFolders __asm__("d_09a37758");
extern const char kStrRemoveStats1[] __asm__("s_09501834");
extern const char kStrRemoveStats2[] __asm__("s_09501890");

class CReMoveHelper {
public:
    static void statistics(int *deleted, int *kept, int *created);
};

void CReMoveHelper::statistics(int *deleted, int *kept, int *created) {
    Log log(&traceRemoveGeneral);
    *deleted = g_deletedFiles;
    *kept = g_deletedFolders;
    *created = g_maxLevel;
    log.info(kStrRemoveStats1, g_maxLevel, g_deletedFiles, g_deletedFolders, g_keptFiles, g_keptFolders);
    log.info(kStrRemoveStats2, g_createdFolders);
}

static inline int isInRange(unsigned v, unsigned lim) { return v <= lim; }
static inline int isEq(int a, int b) { return a == b; }

class CGMmeZoneEventWorker {
    char m_pad[2072];
    int m_state;
public:
    int getState();
};

int CGMmeZoneEventWorker::getState() {
    int st = m_state;
    if ((isInRange((unsigned)(st - 4), 1U) | isEq(st, 7)) || st == 8) {
        return 2;
    }
    return 1;
}

struct CMmeSessionView {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual int size();
};

struct CMmePlaybackCfgInner {
    char m_pad[48];
    int m_useStaticSize;
};

struct CMmePlaybackCfg {
    char m_pad[72];
    CMmePlaybackCfgInner *m_inner;
};

struct CMmePlaybackOwner {
    void trackSessionViewUpdated() __asm__("FUN_083fa5c8");
};

extern const CHBTraceInfo tracePlaybackValues __asm__("d_09cdb44c");
extern const char kStrPlaybackValues[] __asm__("s_095066fc");

class CGMmePlaybackImpl {
    int m_pad0[2];
    CMmePlaybackOwner *m_owner;
    CMmePlaybackCfg *m_cfg;
    int m_pad1;
    int m_staticSize;
    int m_pad2[9];
    CMmeSessionView *m_view;
    int m_viewReady;
public:
    void updateTrackSessionViewPos() __asm__("FUN_08407660");
    int getTracksessionSize() const;
    void onValuesChanged(CMmeSessionView *view);
};

int CGMmePlaybackImpl::getTracksessionSize() const {
    int res = 0;
    if (m_cfg->m_inner->m_useStaticSize != 0) {
        res = m_staticSize;
    } else if (m_viewReady != 0 && m_view != 0) {
        res = m_view->size();
    }
    return res;
}

void CGMmePlaybackImpl::onValuesChanged(CMmeSessionView *view) {
    Log log(&tracePlaybackValues);
    int sz = view->size();
    log.info(kStrPlaybackValues, sz);
    if (sz != 0) {
        m_viewReady = 1;
        updateTrackSessionViewPos();
        m_owner->trackSessionViewUpdated();
    }
}

CMmeDmsFacade *getDmsFacade(const CHBString &name) __asm__("FUN_08f5b488");
extern const char kStrMme1[] __asm__("d_0962a230");
extern const char kStrMme2[] __asm__("d_0962a724");
extern const char kStrMme3[] __asm__("d_0962ba04");
extern const char kStrMme4[] __asm__("d_0962bdb0");
extern const CHBTraceInfo traceFolderFilterPl __asm__("d_09cfa6e8");
extern const char kStrUsingFcPl[] __asm__("s_0962a338");
extern const char kStrFcPlSql[] __asm__("s_0962a360");
extern const char kStrDmsFacadeNull[] __asm__("s_0962a300");

class CFolderFilterQuery {
    char m_pad[72];
    void *m_listener;
    CMmeDmsFacade *m_dms;
public:
    void release(int attach);
    CMmeDmsTx *getPlaylists(const int &offset, const int &count);
};

void CFolderFilterQuery::release(int attach) {
    if (attach != 0) {
        CHBString name(kStrMme1);
        m_dms = getDmsFacade(name);
    } else {
        m_dms = 0;
    }
}

CMmeDmsTx *CFolderFilterQuery::getPlaylists(const int &offset, const int &count) {
    CMmeDmsTx *res = 0;
    Log log(&traceFolderFilterPl);
    log.info(kStrUsingFcPl);
    CHBString stmt(kStrFcPlSql);
    if (m_dms != 0) {
        res = m_dms->select(m_listener, stmt, offset, count, 0, 0, 0, -1);
    } else {
        log.error(kStrDmsFacadeNull);
    }
    return res;
}

class CFolderScopeQuery {
    char m_pad[76];
    CMmeDmsFacade *m_dms;
public:
    void release(int attach);
};

void CFolderScopeQuery::release(int attach) {
    if (attach != 0) {
        CHBString name(kStrMme2);
        m_dms = getDmsFacade(name);
    } else {
        m_dms = 0;
    }
}

class CPMMEPlayerFolderCtrl {
    char m_pad0[72];
    int m_kind;
    char m_pad1[76];
    int m_entries;
public:
    int *cachedEntries(const int &kind);
};

int *CPMMEPlayerFolderCtrl::cachedEntries(const int &kind) {
    if (kind == m_kind) {
        return &m_entries;
    }
    return 0;
}

class CFolderContentQuery {
    char m_pad[76];
    CMmeDmsFacade *m_dms;
public:
    void release(int attach);
};

void CFolderContentQuery::release(int attach) {
    if (attach != 0) {
        CHBString name(kStrMme3);
        m_dms = getDmsFacade(name);
    } else {
        m_dms = 0;
    }
}

class CFolderPathQuery {
    char m_pad[76];
    CMmeDmsFacade *m_dms;
public:
    void release(int attach);
};

void CFolderPathQuery::release(int attach) {
    if (attach != 0) {
        CHBString name(kStrMme4);
        m_dms = getDmsFacade(name);
    } else {
        m_dms = 0;
    }
}

int iom_graph_close(int fd) __asm__("FUN_089f57e0");
extern const CHBTraceInfo traceMixerRelease __asm__("d_09cfb3a8");
extern const char kStrNoValidGraph[] __asm__("s_096384fc");

class CMixerGraph {
    int m_pad;
    int m_fd;
public:
    int release();
};

int CMixerGraph::release() {
    Log log(&traceMixerRelease);
    if (m_fd >= 0) {
        if (iom_graph_close(m_fd) >= 0) {
            m_fd = -1;
            return 1;
        }
    } else {
        log.warning(kStrNoValidGraph);
    }
    return 0;
}

extern const char kStrMmeStateUnk[] __asm__("s_09932168");
extern const char kStrMmeStateDied[] __asm__("s_09932180");
extern const char kStrMmeStateQ[] __asm__("s_09932198");
extern const char kStrSkipFwd[] __asm__("s_09933a58");
extern const char kStrSkipBwd[] __asm__("s_09933a6c");
extern const char kStrSkipQ[] __asm__("s_09933a80");

const char *mmeStateName(int state) {
    if (state == 0) {
        return kStrMmeStateUnk;
    }
    if (state == 1) {
        return kStrMmeStateDied;
    }
    return kStrMmeStateQ;
}

struct CRipSession {
    int operator==(const CRipSession &other) const __asm__("FUN_08f73fbc");
};

class CMmeDVDAttribute8 {
    int m_0;
    CRipSession m_session;
public:
    int operator==(const CMmeDVDAttribute8 &other) const;
};

int CMmeDVDAttribute8::operator==(const CMmeDVDAttribute8 &other) const {
    int eq = 1;
    if (this != &other) {
        eq = 0;
        if (m_0 == other.m_0 && (m_session == other.m_session) != 0) {
            eq = 1;
        }
    }
    return eq;
}

const char *skipDirectionName(int dir) {
    if (dir == 0) {
        return kStrSkipFwd;
    }
    if (dir == 1) {
        return kStrSkipBwd;
    }
    return kStrSkipQ;
}
