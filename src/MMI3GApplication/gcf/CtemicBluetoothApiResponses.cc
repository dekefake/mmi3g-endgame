/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znaj=0x0807e760 _ZdaPv=0x0807e79c _ZdlPv=0x0807e414 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 memcpy=0x08049910 memset=0x0804b7cc _ZN18CGcfTableParser20AC1Ev=0x0922be68 _ZN18CGcfTableParser20AD1Ev=0x0922bec0 _ZN18CGcfTableParser20BC1Ev=0x0922c250 _ZN18CGcfTableParser20BD1Ev=0x0922c2a8 _ZN16CGcfTableParser8C1Ev=0x0922b688 _ZN16CGcfTableParser8D1Ev=0x0922b6e0 _ZN16CGcfTableParser4C1Ev=0x0922b9ac _ZN16CGcfTableParser4D1Ev=0x0922ba04 */
#include "CHBString.h"
extern "C" void *memcpy(void *, const void *, unsigned);
extern "C" void *memset(void *, int, unsigned);

struct SBtRespParam {
    const char *m_name;
    int m_kind;
    const char *m_value;
    int m_intVal;
};
struct SBtGcfNode {
    SBtGcfNode *m_next;
    int m_pad4[4];
    char m_data[1];
};
struct SBtGcfCol {
    int m_pad0[5];
    SBtGcfNode *m_first;
};
struct SBtGcfColRef {
    SBtGcfCol *m_col;
    unsigned m_rows;
};
struct SBtGcfMsg {
    int m_pad0[6];
    void *m_db;
};
struct SBtPtrList {
    int m_count;
    void **at(int i) __asm__("FUN_0805f3e4");
    void resize(int n, const int &fill) __asm__("FUN_080774b0");
};
struct SBtStrEnumEntry;

int btParseRespParams(void *msg, SBtRespParam *params, int count) __asm__("FUN_09229828");
int btLookupRespEnum(const char *val, int defVal, const SBtStrEnumEntry *tbl, int count, int *found) __asm__("FUN_0922951c");
int btFindGcfCol(void *db, const char *name, SBtGcfColRef *ref) __asm__("FUN_0804a3c8");
int btCountGcfRows(SBtGcfCol *col, unsigned *count) __asm__("FUN_0804d27c");
unsigned btStrLen(const char *s) __asm__("FUN_08048f00");
char *btStrCpy(char *dst, const char *src) __asm__("FUN_08048cd0");
char *btAllocRowStr8(void *pool, unsigned n) __asm__("FUN_0922c4cc");
char *btAllocRowStr20A(void *pool, unsigned n) __asm__("FUN_0922c704");
char *btAllocRowStr20B(void *pool, unsigned n) __asm__("FUN_0922c5fc");

extern const SBtRespParam g_btParamSpecName __asm__("d_099e8624");
extern const SBtRespParam g_btParamSpecAddr __asm__("d_099e82f8");
extern const SBtRespParam g_btParamSpecAddrName[2] __asm__("d_099e8604");
extern const SBtRespParam g_btParamSpecThreeA[3] __asm__("d_099e865c");
extern const SBtRespParam g_btParamSpecThreeB[3] __asm__("d_099e86cc");
extern const SBtRespParam g_btParamSpecPairEnum[2] __asm__("d_099e863c");
extern const SBtRespParam g_btParamSpecQuadEnum[4] __asm__("d_099e868c");
extern const SBtRespParam g_btParamSpecShort __asm__("d_099e8598");
extern const SBtStrEnumEntry g_btEnumTablePair[] __asm__("d_099e88c4");
extern const SBtStrEnumEntry g_btEnumTableQuad[] __asm__("d_099e88dc");
extern const SBtStrEnumEntry g_btEnumTableRow20A[] __asm__("d_099e8978");
extern const SBtStrEnumEntry g_btEnumTableRow20B1[] __asm__("d_099e8938");
extern const SBtStrEnumEntry g_btEnumTableRow20B2[] __asm__("d_099e8918");

class IBtGapListener {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int onOpen(int rc, int cookie);
    virtual int onClose(int rc, int cookie);
    virtual int onLocalAddr(int rc, CHBString &addr, int cookie);
    virtual int onShortValue(int rc, short val, int cookie);
    virtual int onTableListA(int rc, int rows, int count, int cookie);
    virtual int onDeviceRemove(int rc, int cookie);
    virtual int onServiceReject(int rc, int cookie);
    virtual int onServiceConnect(int rc, int cookie);
    virtual int onServiceDisconnect(int rc, int cookie);
    virtual int onPasskeySet(int rc, int cookie);
    virtual int onLocalNameSet(int rc, int cookie);
    virtual int onClassOfDeviceSet(int rc, int cookie);
    virtual int onAccessibilitySet(int rc, int cookie);
    virtual int onSecurityModeSet(int rc, int cookie);
    virtual int onLinkPolicySet(int rc, int cookie);
    virtual int onConnectionRoleSet(int rc, int cookie);
    virtual int onDeviceTrustSet(int rc, int cookie);
    virtual int onRemoteNameSet(int rc, int cookie);
    virtual int onDualTable(int rc, int rowsA, int countA, int rowsB, int countB, int cookie);
    virtual int onThreeStrings(int rc, CHBString &a, CHBString &b, CHBString &c, int cookie);
    virtual int onTableListB(int rc, int rows, int count, int cookie);
    virtual int onTwoStrings(int rc, CHBString &a, CHBString &b, int cookie);
    virtual void v25();
    virtual int onThreeStringsEnum(int rc, CHBString &a, CHBString &b, CHBString &c, int val, int cookie);
    virtual int onThreeStringsExtra(int rc, CHBString &a, CHBString &b, CHBString &c, int extra, int cookie);
    virtual int onOneString(int rc, CHBString &s, int cookie);
    virtual int onStringEnum(int rc, CHBString &s, int val, int cookie);
    virtual int onTableListC(int rc, int rows, int count, int cookie);
    virtual int onDeviceConnect(int rc, int cookie);
    virtual int onDeviceDisconnect(int rc, int cookie);
    virtual int onAddrDualTable(int rc, CHBString &addr, int rowsA, int countA, int rowsB, int countB, int cookie);
};

struct SGcfRow4 {
    int m_words[1];
};
class CGcfTableParser4 {
public:
    CGcfTableParser4();
    ~CGcfTableParser4();
    virtual void v0();
    virtual void v1();
    virtual int fillRow(SGcfRow4 *row, unsigned col, char *data);
    void clear() __asm__("FUN_0922b8a8");
    int parse(SBtGcfMsg *msg) __asm__("FUN_0922ba24");
    const char **m_names;
    unsigned m_ncols;
    unsigned m_nrows;
    SGcfRow4 *m_rows;
    SBtPtrList m_allocList;
    int m_pad[3];
};

void CGcfTableParser4::clear()
{
    SBtPtrList *list = &m_allocList;
    for (int i = 0; i < m_allocList.m_count; i++)
        operator delete(*list->at(i));
    list->resize(0, 0);
    if (m_rows) {
        operator delete(m_rows);
        m_rows = 0;
    }
    m_nrows = 0;
}

int CGcfTableParser4::parse(SBtGcfMsg *msg)
{
    int err = 0;
    unsigned i;
    clear();
    if (!msg || !m_names || !m_ncols)
        return 2;
    SBtGcfColRef *refs = new SBtGcfColRef[m_ncols];
    if (!refs)
        return 5;
    memset(refs, 0, m_ncols * sizeof(SBtGcfColRef));
    for (i = 0; i < m_ncols; i++) {
        int r = btFindGcfCol(msg->m_db, m_names[i], &refs[i]);
        if (!r)
            r = btCountGcfRows(refs[i].m_col, &refs[i].m_rows);
        if (r) {
            delete[] refs;
            return r;
        }
    }
    for (i = 1; i < m_ncols; i++) {
        if (refs[0].m_rows != refs[i].m_rows) {
            delete[] refs;
            return 1;
        }
    }
    m_nrows = refs[0].m_rows;
    if (!m_nrows) {
        delete[] refs;
        return 0;
    }
    m_rows = new SGcfRow4[m_nrows];
    if (!m_rows) {
        m_nrows = 0;
        delete[] refs;
        return 5;
    }
    memset(m_rows, 0, m_nrows * sizeof(SGcfRow4));
    for (i = 0; i < m_ncols; i++) {
        SGcfRow4 *row = m_rows;
        for (SBtGcfNode *n = refs[i].m_col->m_first; n; n = n->m_next, row++) {
            if (!fillRow(row, i, n->m_data)) {
                err = 1;
                break;
            }
        }
    }
    if (err)
        clear();
    delete[] refs;
    return err;
}

struct SGcfRow8 {
    int m_words[2];
};
class CGcfTableParser8 {
public:
    CGcfTableParser8();
    ~CGcfTableParser8();
    virtual void v0();
    virtual void v1();
    virtual int fillRow(SGcfRow8 *row, unsigned col, char *data);
    void clear() __asm__("FUN_0922b584");
    int parse(SBtGcfMsg *msg) __asm__("FUN_0922b700");
    void finalizeRows() __asm__("FUN_0922b894");
    const char **m_names;
    unsigned m_ncols;
    unsigned m_nrows;
    SGcfRow8 *m_rows;
    SBtPtrList m_allocList;
    int m_pad[3];
};

void CGcfTableParser8::clear()
{
    SBtPtrList *list = &m_allocList;
    for (int i = 0; i < m_allocList.m_count; i++)
        operator delete(*list->at(i));
    list->resize(0, 0);
    if (m_rows) {
        operator delete(m_rows);
        m_rows = 0;
    }
    m_nrows = 0;
}

int CGcfTableParser8::parse(SBtGcfMsg *msg)
{
    int err = 0;
    unsigned i;
    clear();
    if (!msg || !m_names || !m_ncols)
        return 2;
    SBtGcfColRef *refs = new SBtGcfColRef[m_ncols];
    if (!refs)
        return 5;
    memset(refs, 0, m_ncols * sizeof(SBtGcfColRef));
    for (i = 0; i < m_ncols; i++) {
        int r = btFindGcfCol(msg->m_db, m_names[i], &refs[i]);
        if (!r)
            r = btCountGcfRows(refs[i].m_col, &refs[i].m_rows);
        if (r) {
            delete[] refs;
            return r;
        }
    }
    for (i = 1; i < m_ncols; i++) {
        if (refs[0].m_rows != refs[i].m_rows) {
            delete[] refs;
            return 1;
        }
    }
    m_nrows = refs[0].m_rows;
    if (!m_nrows) {
        delete[] refs;
        return 0;
    }
    m_rows = new SGcfRow8[m_nrows];
    if (!m_rows) {
        m_nrows = 0;
        delete[] refs;
        return 5;
    }
    memset(m_rows, 0, m_nrows * sizeof(SGcfRow8));
    for (i = 0; i < m_ncols; i++) {
        SGcfRow8 *row = m_rows;
        for (SBtGcfNode *n = refs[i].m_col->m_first; n; n = n->m_next, row++) {
            if (!fillRow(row, i, n->m_data)) {
                err = 1;
                break;
            }
        }
    }
    if (err)
        clear();
    delete[] refs;
    return err;
}

struct SGcfRow20A {
    int m_words[5];
};
class CGcfTableParser20A {
public:
    CGcfTableParser20A();
    ~CGcfTableParser20A();
    virtual void v0();
    virtual void v1();
    virtual int fillRow(SGcfRow20A *row, unsigned col, char *data);
    void clear() __asm__("FUN_0922bd64");
    int parse(SBtGcfMsg *msg) __asm__("FUN_0922bee0");
    const char **m_names;
    unsigned m_ncols;
    unsigned m_nrows;
    SGcfRow20A *m_rows;
    SBtPtrList m_allocList;
    int m_pad[3];
};

void CGcfTableParser20A::clear()
{
    SBtPtrList *list = &m_allocList;
    for (int i = 0; i < m_allocList.m_count; i++)
        operator delete(*list->at(i));
    list->resize(0, 0);
    if (m_rows) {
        operator delete(m_rows);
        m_rows = 0;
    }
    m_nrows = 0;
}

int CGcfTableParser20A::parse(SBtGcfMsg *msg)
{
    int err = 0;
    unsigned i;
    clear();
    if (!msg || !m_names || !m_ncols)
        return 2;
    SBtGcfColRef *refs = new SBtGcfColRef[m_ncols];
    if (!refs)
        return 5;
    memset(refs, 0, m_ncols * sizeof(SBtGcfColRef));
    for (i = 0; i < m_ncols; i++) {
        int r = btFindGcfCol(msg->m_db, m_names[i], &refs[i]);
        if (!r)
            r = btCountGcfRows(refs[i].m_col, &refs[i].m_rows);
        if (r) {
            delete[] refs;
            return r;
        }
    }
    for (i = 1; i < m_ncols; i++) {
        if (refs[0].m_rows != refs[i].m_rows) {
            delete[] refs;
            return 1;
        }
    }
    m_nrows = refs[0].m_rows;
    if (!m_nrows) {
        delete[] refs;
        return 0;
    }
    m_rows = new SGcfRow20A[m_nrows];
    if (!m_rows) {
        m_nrows = 0;
        delete[] refs;
        return 5;
    }
    memset(m_rows, 0, m_nrows * sizeof(SGcfRow20A));
    for (i = 0; i < m_ncols; i++) {
        SGcfRow20A *row = m_rows;
        for (SBtGcfNode *n = refs[i].m_col->m_first; n; n = n->m_next, row++) {
            if (!fillRow(row, i, n->m_data)) {
                err = 1;
                break;
            }
        }
    }
    if (err)
        clear();
    delete[] refs;
    return err;
}

struct SGcfRow20B {
    int m_words[5];
};
class CGcfTableParser20B {
public:
    CGcfTableParser20B();
    ~CGcfTableParser20B();
    virtual void v0();
    virtual void v1();
    virtual int fillRow(SGcfRow20B *row, unsigned col, char *data);
    void clear() __asm__("FUN_0922c14c");
    int parse(SBtGcfMsg *msg) __asm__("FUN_0922c2c8");
    const char **m_names;
    unsigned m_ncols;
    unsigned m_nrows;
    SGcfRow20B *m_rows;
    SBtPtrList m_allocList;
    int m_pad[3];
};

void CGcfTableParser20B::clear()
{
    SBtPtrList *list = &m_allocList;
    for (int i = 0; i < m_allocList.m_count; i++)
        operator delete(*list->at(i));
    list->resize(0, 0);
    if (m_rows) {
        operator delete(m_rows);
        m_rows = 0;
    }
    m_nrows = 0;
}

int CGcfTableParser20B::parse(SBtGcfMsg *msg)
{
    int err = 0;
    unsigned i;
    clear();
    if (!msg || !m_names || !m_ncols)
        return 2;
    SBtGcfColRef *refs = new SBtGcfColRef[m_ncols];
    if (!refs)
        return 5;
    memset(refs, 0, m_ncols * sizeof(SBtGcfColRef));
    for (i = 0; i < m_ncols; i++) {
        int r = btFindGcfCol(msg->m_db, m_names[i], &refs[i]);
        if (!r)
            r = btCountGcfRows(refs[i].m_col, &refs[i].m_rows);
        if (r) {
            delete[] refs;
            return r;
        }
    }
    for (i = 1; i < m_ncols; i++) {
        if (refs[0].m_rows != refs[i].m_rows) {
            delete[] refs;
            return 1;
        }
    }
    m_nrows = refs[0].m_rows;
    if (!m_nrows) {
        delete[] refs;
        return 0;
    }
    m_rows = new SGcfRow20B[m_nrows];
    if (!m_rows) {
        m_nrows = 0;
        delete[] refs;
        return 5;
    }
    memset(m_rows, 0, m_nrows * sizeof(SGcfRow20B));
    for (i = 0; i < m_ncols; i++) {
        SGcfRow20B *row = m_rows;
        for (SBtGcfNode *n = refs[i].m_col->m_first; n; n = n->m_next, row++) {
            if (!fillRow(row, i, n->m_data)) {
                err = 1;
                break;
            }
        }
    }
    if (err)
        clear();
    delete[] refs;
    return err;
}

int btRespOneString(IBtGapListener *self, int rc, int cookie, void *msg) __asm__("FUN_0922af6c");
int btRespOneString(IBtGapListener *self, int rc, int cookie, void *msg)
{
    SBtRespParam q;
    memcpy(&q, &g_btParamSpecName, sizeof q);
    if (!btParseRespParams(msg, &q, 1))
        rc = 1;
    CHBString s(q.m_value);
    return self->onOneString(rc, s, cookie);
}
int btRespLocalAddr(IBtGapListener *self, int rc, int cookie, void *msg) __asm__("FUN_09229e14");
int btRespLocalAddr(IBtGapListener *self, int rc, int cookie, void *msg)
{
    SBtRespParam q;
    memcpy(&q, &g_btParamSpecAddr, sizeof q);
    if (!rc && !btParseRespParams(msg, &q, 1))
        rc = 1;
    CHBString s(q.m_value);
    return self->onLocalAddr(rc, s, cookie);
}
int btRespTwoStrings(IBtGapListener *self, int rc, int cookie, void *msg) __asm__("FUN_0922aed4");
int btRespTwoStrings(IBtGapListener *self, int rc, int cookie, void *msg)
{
    SBtRespParam q[2];
    memcpy(q, g_btParamSpecAddrName, sizeof q);
    if (!btParseRespParams(msg, q, 2))
        rc = 1;
    CHBString s1(q[0].m_value);
    CHBString s2(q[1].m_value);
    return self->onTwoStrings(rc, s1, s2, cookie);
}
int btRespThreeStrings(IBtGapListener *self, int rc, int cookie, void *msg) __asm__("FUN_0922b0b0");
int btRespThreeStrings(IBtGapListener *self, int rc, int cookie, void *msg)
{
    SBtRespParam q[3];
    memcpy(q, g_btParamSpecThreeA, sizeof q);
    if (!btParseRespParams(msg, q, 3))
        rc = 1;
    CHBString s1(q[0].m_value);
    CHBString s2(q[1].m_value);
    CHBString s3(q[2].m_value);
    return self->onThreeStrings(rc, s1, s2, s3, cookie);
}
int btRespThreeStringsExtra(IBtGapListener *self, int rc, int cookie, void *msg, int extra) __asm__("FUN_0922b248");
int btRespThreeStringsExtra(IBtGapListener *self, int rc, int cookie, void *msg, int extra)
{
    SBtRespParam q[3];
    memcpy(q, g_btParamSpecThreeB, sizeof q);
    if (!btParseRespParams(msg, q, 3))
        rc = 1;
    CHBString s1(q[0].m_value);
    CHBString s2(q[1].m_value);
    CHBString s3(q[2].m_value);
    return self->onThreeStringsExtra(rc, s1, s2, s3, extra, cookie);
}
int btRespStringEnum(IBtGapListener *self, int rc, int cookie, void *msg) __asm__("FUN_0922afec");
int btRespStringEnum(IBtGapListener *self, int rc, int cookie, void *msg)
{
    SBtRespParam q[2];
    memcpy(q, g_btParamSpecPairEnum, sizeof q);
    CHBString s;
    int val = 2;
    int found;
    if (!btParseRespParams(msg, q, 2))
        rc = 1;
    else {
        val = btLookupRespEnum(q[1].m_value, 2, g_btEnumTablePair, 3, &found);
        if (!found)
            rc = 1;
        else
            s = q[0].m_value;
    }
    return self->onStringEnum(rc, s, val, cookie);
}
int btRespThreeStringsEnum(IBtGapListener *self, int rc, int cookie, void *msg) __asm__("FUN_0922b15c");
int btRespThreeStringsEnum(IBtGapListener *self, int rc, int cookie, void *msg)
{
    SBtRespParam q[4];
    int val = 4;
    memcpy(q, g_btParamSpecQuadEnum, sizeof q);
    int found;
    if (!btParseRespParams(msg, q, 4))
        rc = 1;
    else {
        val = btLookupRespEnum(q[3].m_value, 4, g_btEnumTableQuad, 5, &found);
        if (!found)
            rc = 1;
    }
    CHBString s1(q[0].m_value);
    CHBString s2(q[1].m_value);
    CHBString s3(q[2].m_value);
    return self->onThreeStringsEnum(rc, s1, s2, s3, val, cookie);
}
int btRespShortValue(IBtGapListener *self, int rc, int cookie, void *msg) __asm__("FUN_0922a954");
int btRespShortValue(IBtGapListener *self, int rc, int cookie, void *msg)
{
    SBtRespParam q;
    memcpy(&q, &g_btParamSpecShort, sizeof q);
    if (!rc && (!btParseRespParams(msg, &q, 1) || (unsigned)q.m_intVal > 0x7fff)) {
        q.m_intVal = 0;
        rc = 1;
    }
    return self->onShortValue(rc, q.m_intVal, cookie);
}

int btRespTableListB(IBtGapListener *self, int rc, int cookie, SBtGcfMsg *msg) __asm__("FUN_0922c078");
int btRespTableListB(IBtGapListener *self, int rc, int cookie, SBtGcfMsg *msg)
{
    CGcfTableParser20A t;
    if (t.parse(msg))
        rc = 1;
    return self->onTableListB(rc, (int)t.m_rows, t.m_nrows, cookie);
}
int btRespTableListA(IBtGapListener *self, int rc, int cookie, SBtGcfMsg *msg) __asm__("FUN_0922c0e0");
int btRespTableListA(IBtGapListener *self, int rc, int cookie, SBtGcfMsg *msg)
{
    CGcfTableParser20A t;
    if (!rc && t.parse(msg))
        rc = 1;
    return self->onTableListA(rc, (int)t.m_rows, t.m_nrows, cookie);
}
int btRespTableListC(IBtGapListener *self, int rc, int cookie, SBtGcfMsg *msg) __asm__("FUN_0922c460");
int btRespTableListC(IBtGapListener *self, int rc, int cookie, SBtGcfMsg *msg)
{
    CGcfTableParser20B t;
    if (!rc && t.parse(msg))
        rc = 1;
    return self->onTableListC(rc, (int)t.m_rows, t.m_nrows, cookie);
}
int btRespDualTable(IBtGapListener *self, int rc, int cookie, SBtGcfMsg *msg) __asm__("FUN_0922bcb0");
int btRespDualTable(IBtGapListener *self, int rc, int cookie, SBtGcfMsg *msg)
{
    CGcfTableParser8 t;
    CGcfTableParser4 u;
    if (!rc) {
        if (t.parse(msg))
            rc = 1;
        else if (u.parse(msg)) {
            t.finalizeRows();
            rc = 1;
        }
    }
    return self->onDualTable(rc, (int)t.m_rows, t.m_nrows, (int)u.m_rows, u.m_nrows, cookie);
}
int btRespAddrDualTable(IBtGapListener *self, int rc, int cookie, SBtGcfMsg *msg) __asm__("FUN_0922bbb4");
int btRespAddrDualTable(IBtGapListener *self, int rc, int cookie, SBtGcfMsg *msg)
{
    CGcfTableParser8 t;
    CGcfTableParser4 u;
    SBtRespParam q;
    memcpy(&q, &g_btParamSpecAddr, sizeof q);
    if (!btParseRespParams(msg, &q, 1))
        rc = 1;
    else if (t.parse(msg))
        rc = 1;
    else if (u.parse(msg)) {
        t.finalizeRows();
        rc = 1;
    }
    CHBString s(q.m_value);
    return self->onAddrDualTable(rc, s, (int)t.m_rows, t.m_nrows, (int)u.m_rows, u.m_nrows, cookie);
}

struct SBtRow8Fields {
    char *m_str;
    int m_val;
};
struct SBtRow20AFields {
    char *m_str;
    int m_enumVal;
    int m_a;
    int m_b;
    int m_c;
};
struct SBtRow20BFields {
    char *m_strA;
    char *m_strB;
    int m_a;
    int m_enumA;
    int m_enumB;
};
int btFillRow8Field(void *pool, SBtRow8Fields *row, int col, char **src) __asm__("FUN_0922c50c");
int btFillRow8Field(void *pool, SBtRow8Fields *row, int col, char **src)
{
    switch (col) {
    case 0: {
        char *p = btAllocRowStr8(pool, btStrLen(*src) + 1);
        btStrCpy(p, *src);
        row->m_str = p;
        break;
    }
    case 1:
        row->m_val = (int)*src;
        break;
    default:
        return 0;
    }
    return 1;
}
int btFillRow20AField(void *pool, SBtRow20AFields *row, int col, char **src) __asm__("FUN_0922c744");
int btFillRow20AField(void *pool, SBtRow20AFields *row, int col, char **src)
{
    int ok = 1;
    switch (col) {
    case 0: {
        char *p = btAllocRowStr20A(pool, btStrLen(*src) + 1);
        btStrCpy(p, *src);
        row->m_str = p;
        break;
    }
    case 1:
        row->m_a = (int)*src;
        break;
    case 2:
        row->m_b = (int)*src;
        break;
    case 3:
        row->m_c = (int)*src;
        break;
    case 4:
        row->m_enumVal = btLookupRespEnum(*src, 0, g_btEnumTableRow20A, 3, &ok);
        break;
    default:
        ok = 0;
        break;
    }
    return ok;
}
int btFillRow20BField(void *pool, SBtRow20BFields *row, int col, char **src) __asm__("FUN_0922c63c");
int btFillRow20BField(void *pool, SBtRow20BFields *row, int col, char **src)
{
    int ok = 1;
    switch (col) {
    case 0: {
        char *p = btAllocRowStr20B(pool, btStrLen(*src) + 1);
        btStrCpy(p, *src);
        row->m_strA = p;
        break;
    }
    case 1: {
        char *p = btAllocRowStr20B(pool, btStrLen(*src) + 1);
        btStrCpy(p, *src);
        row->m_strB = p;
        break;
    }
    case 2:
        row->m_a = (int)*src;
        break;
    case 3:
        row->m_enumA = btLookupRespEnum(*src, 0, g_btEnumTableRow20B1, 3, &ok);
        break;
    case 4:
        row->m_enumB = btLookupRespEnum(*src, 0, g_btEnumTableRow20B2, 4, &ok);
        break;
    default:
        ok = 0;
        break;
    }
    return ok;
}

void CGcfTableParser8::finalizeRows()
{
    clear();
}
int btRespOpen(IBtGapListener *self, int rc, int cookie, void *msg) __asm__("FUN_09229d94");
int btRespOpen(IBtGapListener *self, int rc, int cookie, void *msg)
{
    return self->onOpen(rc, cookie);
}
int btRespClose(IBtGapListener *self, int rc, int cookie, void *msg) __asm__("FUN_09229da8");
int btRespClose(IBtGapListener *self, int rc, int cookie, void *msg)
{
    return self->onClose(rc, cookie);
}
int btRespLocalNameSet(IBtGapListener *self, int rc, int cookie, void *msg) __asm__("FUN_09229f18");
int btRespLocalNameSet(IBtGapListener *self, int rc, int cookie, void *msg)
{
    return self->onLocalNameSet(rc, cookie);
}
int btRespClassOfDeviceSet(IBtGapListener *self, int rc, int cookie, void *msg) __asm__("FUN_09229fac");
int btRespClassOfDeviceSet(IBtGapListener *self, int rc, int cookie, void *msg)
{
    return self->onClassOfDeviceSet(rc, cookie);
}
int btRespAccessibilitySet(IBtGapListener *self, int rc, int cookie, void *msg) __asm__("FUN_0922a054");
int btRespAccessibilitySet(IBtGapListener *self, int rc, int cookie, void *msg)
{
    return self->onAccessibilitySet(rc, cookie);
}
int btRespSecurityModeSet(IBtGapListener *self, int rc, int cookie, void *msg) __asm__("FUN_0922a0fc");
int btRespSecurityModeSet(IBtGapListener *self, int rc, int cookie, void *msg)
{
    return self->onSecurityModeSet(rc, cookie);
}
int btRespConnectionRoleSet(IBtGapListener *self, int rc, int cookie, void *msg) __asm__("FUN_0922a1a8");
int btRespConnectionRoleSet(IBtGapListener *self, int rc, int cookie, void *msg)
{
    return self->onConnectionRoleSet(rc, cookie);
}
int btRespLinkPolicySet(IBtGapListener *self, int rc, int cookie, void *msg) __asm__("FUN_0922a378");
int btRespLinkPolicySet(IBtGapListener *self, int rc, int cookie, void *msg)
{
    return self->onLinkPolicySet(rc, cookie);
}
int btRespPasskeySet(IBtGapListener *self, int rc, int cookie, void *msg) __asm__("FUN_0922a490");
int btRespPasskeySet(IBtGapListener *self, int rc, int cookie, void *msg)
{
    return self->onPasskeySet(rc, cookie);
}
int btRespDeviceConnect(IBtGapListener *self, int rc, int cookie, void *msg) __asm__("FUN_0922a528");
int btRespDeviceConnect(IBtGapListener *self, int rc, int cookie, void *msg)
{
    return self->onDeviceConnect(rc, cookie);
}
int btRespDeviceDisconnect(IBtGapListener *self, int rc, int cookie, void *msg) __asm__("FUN_0922a5c4");
int btRespDeviceDisconnect(IBtGapListener *self, int rc, int cookie, void *msg)
{
    return self->onDeviceDisconnect(rc, cookie);
}
int btRespDeviceTrustSet(IBtGapListener *self, int rc, int cookie, void *msg) __asm__("FUN_0922a6e8");
int btRespDeviceTrustSet(IBtGapListener *self, int rc, int cookie, void *msg)
{
    return self->onDeviceTrustSet(rc, cookie);
}
int btRespDeviceRemove(IBtGapListener *self, int rc, int cookie, void *msg) __asm__("FUN_0922a7b4");
int btRespDeviceRemove(IBtGapListener *self, int rc, int cookie, void *msg)
{
    return self->onDeviceRemove(rc, cookie);
}
int btRespRemoteNameSet(IBtGapListener *self, int rc, int cookie, void *msg) __asm__("FUN_0922aa6c");
int btRespRemoteNameSet(IBtGapListener *self, int rc, int cookie, void *msg)
{
    return self->onRemoteNameSet(rc, cookie);
}
int btRespServiceReject(IBtGapListener *self, int rc, int cookie, void *msg) __asm__("FUN_0922abb0");
int btRespServiceReject(IBtGapListener *self, int rc, int cookie, void *msg)
{
    return self->onServiceReject(rc, cookie);
}
int btRespServiceConnect(IBtGapListener *self, int rc, int cookie, void *msg) __asm__("FUN_0922ad0c");
int btRespServiceConnect(IBtGapListener *self, int rc, int cookie, void *msg)
{
    return self->onServiceConnect(rc, cookie);
}
int btRespServiceDisconnect(IBtGapListener *self, int rc, int cookie, void *msg) __asm__("FUN_0922ae68");
int btRespServiceDisconnect(IBtGapListener *self, int rc, int cookie, void *msg)
{
    return self->onServiceDisconnect(rc, cookie);
}
